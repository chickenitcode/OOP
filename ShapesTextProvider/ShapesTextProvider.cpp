/**

    @file      ShapesTextProvider.cpp
    @brief     Implementation of class ShapesTextProvider and function to export the class from DLL
**/



#include "ShapesTextProvider.h"
#include "..\Utils\Strings.h"
#include <fstream>
#include <regex>
#include <iostream>



namespace Shapes
{

    ShapesTextProvider::ShapesTextProvider() {};
    ShapesTextProvider::~ShapesTextProvider() {};

    /// <summary>
    /// The implemetation of the class
    /// </summary>
    struct ShapesTextProviderImplementation : public ShapesTextProvider
    {
        /// <summary>
        /// Factory to create parsers based on read shape types
        /// </summary>
        PARSER_FACTORY_T _factory = ParserFactory::create_factory();

        /// <summary>
        /// Read a text files of shapes
        /// </summary>
        /// <param name="filename"> The path of the input file </param>
        /// <returns> A pair of the expected number and the array to the shapes. Throw an exception if the file cannot be opened or corrupted data read </returns>
        std::pair<size_t, std::vector<SHAPE_T>> get(const std::string &filename) const;
    };


    std::pair<size_t, std::vector<SHAPE_T>> ShapesTextProviderImplementation::get(const std::string &filename) const
    {
        std::ifstream file_buffer(filename, std::ios::in);
        if (!file_buffer.is_open())
            throw std::runtime_error("Unable to open input file.");

        std::string buffer;
        std::getline(file_buffer, buffer);
        if (buffer.empty())
        {
            file_buffer.close();
            throw std::runtime_error("The file is empty.");
        }

        static const std::regex positive_number_patttern = std::regex("[\\+]?\\d+");
        if (!std::regex_match(buffer, positive_number_patttern))
        {
            file_buffer.close();
            throw std::runtime_error("Invalid expected number of shapes.");
        }

        size_t expected_shapes_size = std::stoull(buffer);
        std::vector<SHAPE_T> shapes;

        while (std::getline(file_buffer, buffer))
        {
            buffer = Utils::Strings::trim(buffer, " \t");
            std::vector<std::string> tokens = Utils::Strings::split(buffer, ":");
            if (tokens.size() != 2)
                continue;

            try
            {
                PARSER_T parser = _factory->create_parser(tokens[0]);   /// Create a parser using the shape name
                shapes.push_back(parser->parse(tokens[1])); /// Parse the infomation of the shape
            } catch (const std::exception &) {};
        }

        return std::make_pair(expected_shapes_size, std::move(shapes));
    }

} // namespace Shapes


SHAPES_TEXT_PROVIDER_FUNC_API Shapes::TEXT_PROVIDER_T create_text_provider()
{
    static std::unique_ptr<Shapes::ShapesTextProvider> instance;
    if (!instance)
        instance = std::make_unique<Shapes::ShapesTextProviderImplementation>();
    return instance;
}