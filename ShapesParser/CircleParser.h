/**

    @file      CircleParser.h
    @brief     Declaration class to parse a string containing Circle's information
**/



#pragma once



#include "IShapeParser.h"



namespace Shapes
{

    /// <summary>
    /// Class to parse a string containing Circle's information
    /// </summary>
    class CircleParser : public IShapeParser
    {

    public:

        CircleParser() = default;
        ~CircleParser() = default;


        /// <summary>
        /// Parse a string containing Circle's information
        /// </summary>
        /// <param name="info"> The string to be parsed </param>
        /// <returns> A shared pointer to the parsed circle. Throw an exception if the string is invalid </returns>
        SHAPE_T parse(const std::string &info) const;

        /// <summary>
        /// The name of the parsed shape
        /// </summary>
        /// <returns> The string "Circle" </returns>
        std::string parsed_shape_name() const;

    };

} // namespace Shapes