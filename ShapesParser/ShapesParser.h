/**

    @file      ShapesParser.h
    @brief     Class for all the shape parsers
    @details   Declaration for all the shape and parser factory
**/



#pragma once



#include "CircleParser.h"
#include "TriangleParser.h"
#include "RectangleParser.h"
#include "SquareParser.h"
#include <map>



namespace Shapes
{

    class ParserFactory;

    /// <summary>
    /// Const reference to a unique pointer to a ParserFactory
    /// </summary>
    typedef const std::unique_ptr<ParserFactory> &PARSER_FACTORY_T;


    /// <summary>
    /// Class to create parsers
    /// </summary>
    class ParserFactory
    {

        /// <summary>
        /// Actual implementation of the factory
        /// </summary>
        struct FactoryImplementation;

        /// <summary>
        /// Pointer to implementation technique
        /// </summary>
        static std::unique_ptr<FactoryImplementation> _pImpl;

        /// <summary>
        /// Used for singleton
        /// </summary>
        static inline std::unique_ptr<ParserFactory> _instance;

        /// <summary>
        /// Constructor, load the parser with all available parser types
        /// </summary>
        ParserFactory();

    public:

        /* Delete copy constructor and assignments */

        ParserFactory(const ParserFactory &) = delete;
        ParserFactory &operator=(const ParserFactory &) = delete;


        /// <summary>
        /// Factory's "Constructor"
        /// </summary>
        /// <returns> A const reference of a unique pointer to the factory </returns>
        static PARSER_FACTORY_T create_factory();

        /// <summary>
        /// Create a parser of specified type
        /// </summary>
        /// <param name="type"> The shape that is parsed by the parser (not case sensitive) </param>
        /// <returns> A const reference of a unique pointer to the specified parser </returns>
        PARSER_T create_parser(std::string type) const;

    };

} // namespace Shapes