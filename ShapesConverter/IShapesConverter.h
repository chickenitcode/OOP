/**

    @file      IShapesConverter.h
    @brief     Declaration of the interface for class to convert shapes to string
**/



#pragma once



#include "..\Shapes\Shapes.h"
#include <string>



namespace Shapes 
{

	/// <summary>
	/// Interface class to convert shapes to string
	/// </summary>
	class IShapesConverter
	{

	public:

		/// <summary>
		/// Default constructor
		/// </summary>
		IShapesConverter() = default;

		/// <summary>
		/// Default destructor
		/// </summary>
		virtual ~IShapesConverter() = default;


		/// <summary>
		/// Convert a circle into string
		/// </summary>
		/// <param name="circle"> Pointer to a circle </param>
		/// <returns> The converted string </returns>
		virtual std::string convert_circle(const Circle *const circle) const = 0;

		/// <summary>
		/// Convert a rectangle into string
		/// </summary>
		/// <param name="rectangle"> Pointer to a rectangle </param>
		/// <returns> The converted string </returns>
		virtual std::string convert_rectangle(const Rectangle *const rectangle) const = 0;

		/// <summary>
		/// Convert a square into string
		/// </summary>
		/// <param name="square"> Pointer to a square </param>
		/// <returns> The converted string </returns>
		virtual std::string convert_square(const Square *const square) const = 0;

		/// <summary>
		/// Convert a triangle into string
		/// </summary>
		/// <param name="triangle"> Pointer to a triangle </param>
		/// <returns> The converted string </returns>
		virtual std::string convert_triangle(const Triangle *const triangle) const = 0;

	};


	/// <summary>
	/// Unique pointer to a shape
	/// </summary>
	typedef std::unique_ptr<IShapesConverter> CONVERTER_T;

}