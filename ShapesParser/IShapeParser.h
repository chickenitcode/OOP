/**

    @file      IShapeParser.h
    @brief     Interface for shapes parser
    @details   Declaration of the interface for shapes, which all shapes parser are based on, as well as some type definition
**/



#pragma once



#include "..\Shapes\IShapes.h"



namespace Shapes
{

    /// <summary>
    /// Class to parse shapes from string
    /// </summary>
    class IShapeParser
    {

    public:

        IShapeParser() = default;
        virtual ~IShapeParser() = default;


        /// <summary>
        /// Parse a shape from a string
        /// </summary>
        /// <param name="info"> The string to parse info from </param>
        /// <returns> A shared pointer to the parsed shape. Throw an exception if the string is invalid </returns>
        virtual SHAPE_T parse(const std::string &info) const = 0;

        /// <summary>
        /// The name of the parsed shape
        /// </summary>
        /// <returns> The string containing the name of the parsed shape </returns>
        virtual std::string parsed_shape_name() const = 0;

    };


    /// <summary>
    /// Shared pointer to a shape parser
    /// </summary>
    typedef std::shared_ptr<IShapeParser> PARSER_T;

} // namespace Shapes