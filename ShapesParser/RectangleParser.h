/**

    @file      RectangleParser.h
    @brief     Declaration class to parse a string containing Rectangle's information
**/



#pragma once



#include "IShapeParser.h"



namespace Shapes
{

    /// <summary>
    /// Class to parse a string containing Rectangle's information
    /// </summary>
    class RectangleParser : public IShapeParser
    {

    public:

        RectangleParser() = default;
        ~RectangleParser() = default;


        /// <summary>
        /// Parse a string containing Rectangle's information
        /// </summary>
        /// <param name="info"> The string to be parsed </param>
        /// <returns> A shared pointer to the parsed rectangle. Throw an exception if the string is invalid </returns>
        SHAPE_T parse(const std::string &info) const;

        /// <summary>
        /// The name of the parsed shape
        /// </summary>
        /// <returns> The string "Rectangle" </returns>
        std::string parsed_shape_name() const;

    };

} // namespace Shapes