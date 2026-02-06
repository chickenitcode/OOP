/**

    @file      ShapesParser.cpp
    @brief     Implementation of class ShapesParser
**/



#pragma warning(disable : 4996)
#include "ShapesParser.h"
#include <map>
#include <mutex>
#include <vector>
#include <iostream>



namespace Shapes
{

    /// <summary>
    /// Actual implementation of the factory
    /// </summary>
    struct ParserFactory::FactoryImplementation
    {
        /// <summary>
        /// Map each shape name to a parser
        /// </summary>
        static inline std::map<std::string, std::shared_ptr<IShapeParser>> _factory;

        /// <summary>
        /// Constructor, inject all parser here
        /// </summary>
        FactoryImplementation()
        {
            std::shared_ptr<IShapeParser> parsers[] = {
                std::make_shared<CircleParser>(),
                std::make_shared<TriangleParser>(),
                std::make_shared<RectangleParser>(),
                std::make_shared<SquareParser>(),
            };

            for (auto &parser : parsers) 
            {
                std::string shape_name = parser->parsed_shape_name();
                strlwr(const_cast<char *>(shape_name.c_str()));
                _factory.insert(std::make_pair(shape_name, std::move(parser)));
            }
        }
    };
    std::unique_ptr<ParserFactory::FactoryImplementation> ParserFactory::_pImpl = 0;

    ParserFactory::ParserFactory()
    {
        _pImpl = std::make_unique<FactoryImplementation>();
    }


    PARSER_FACTORY_T ParserFactory::create_factory()
    {
        static std::mutex locker;

        locker.lock();
        if (!_instance)
            _instance = std::unique_ptr<ParserFactory>(new ParserFactory);
        locker.unlock();

        return _instance;
    }

    PARSER_T ParserFactory::create_parser(std::string type) const
    {
        strlwr(const_cast<char *>(type.c_str()));
        return _pImpl->_factory.at(type);
    }


} // namespace Shapes