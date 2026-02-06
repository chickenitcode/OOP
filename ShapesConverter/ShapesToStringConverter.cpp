/**

	@file      ShapesToStringConverter.h
	@brief     Implementation of the class to convert shape's info to a string
**/



#include "ShapesToStringConverter.h"
#include <sstream>



namespace Shapes
{

	std::string ShapesToStringConverter::convert_circle(const Circle *const circle) const
	{
		std::stringstream builder;
		builder << "Circle: r=" << circle->_radius;
		return builder.str();
	}

	std::string ShapesToStringConverter::convert_rectangle(const Rectangle *const rectangle) const
	{
		std::stringstream builder;
		builder << "Rectangle: w=" << rectangle->_width << ", "
			<< "h=" << rectangle->_height;
		return builder.str();
	}

	std::string ShapesToStringConverter::convert_square(const Square *const square) const
	{
		std::stringstream builder;
		builder << "Square: a=" << square->_side;
		return builder.str();
	}

	std::string ShapesToStringConverter::convert_triangle(const Triangle *const triangle) const
	{
		std::stringstream builder;
		builder << "Triangle: a=" << triangle->_sideA << ", "
			<< "b=" << triangle->_sideB << ", "
			<< "c=" << triangle->_sideC;
 		return builder.str();
	}

}