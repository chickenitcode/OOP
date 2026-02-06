/**

	@file      ShapesToStringConverter.h
	@brief     Declaration of the class to convert shape's info to a string
**/



#pragma once



#include "IShapesConverter.h"



namespace Shapes
{

	/// <summary>
	/// Class to convert shape's info (name and attributes) as a string
	/// </summary>
	class ShapesToStringConverter : public IShapesConverter
	{

	public:

		/// <summary>
		/// Convert a circle into string
		/// </summary>
		/// <param name="circle"> Pointer to a circle </param>
		/// <returns> The converted string </returns>
		std::string convert_circle(const Circle *const circle) const;

		/// <summary>
		/// Convert a rectangle into string
		/// </summary>
		/// <param name="rectangle"> Pointer to a rectangle </param>
		/// <returns> The converted string </returns>
		std::string convert_rectangle(const Rectangle *const rectangle) const;

		/// <summary>
		/// Convert a square into string
		/// </summary>
		/// <param name="square"> Pointer to a square </param>
		/// <returns> The converted string </returns>
		std::string convert_square(const Square *const square) const;

		/// <summary>
		/// Convert a triangle into string
		/// </summary>
		/// <param name="triangle"> Pointer to a triangle </param>
		/// <returns> The converted string </returns>
		std::string convert_triangle(const Triangle *const triangle) const;

	};

}