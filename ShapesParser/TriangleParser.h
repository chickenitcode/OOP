/**

    @file      TriangleParser.h
    @brief     Declaration class to parse a string containing Triangle's information
**/



#pragma once



#include "IShapeParser.h"



namespace Shapes
{

    /// <summary>
    /// Class to parse a string containing Triangle's information
    /// </summary>
    class TriangleParser : public IShapeParser
    {

    public:

        TriangleParser() = default;
        ~TriangleParser() = default;


        /// <summary>
        /// Parse a string containing Triangle's information
        /// </summary>
        /// <param name="info"> The string to be parsed </param>
        /// <returns> A shared pointer to the parsed triangle. Throw an exception if the string is invalid </returns>
        SHAPE_T parse(const std::string &info) const;

        /// <summary>
        /// The name of the parsed shape
        /// </summary>
        /// <returns> The string "Triangle" </returns>
        std::string parsed_shape_name() const;

    };

} // namespace Shapes