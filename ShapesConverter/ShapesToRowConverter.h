/**

	@file      ShapesToRowConverter.h
	@brief     Declaration of the class to convert shapes to a table entry
**/



#pragma once



#include "IShapesConverter.h"
#include "..\Utils\StringsAligner.h"
#include <array>



namespace Shapes
{

	/// <summary>
	/// Class to convert shapes to a table entry with format "{Name} | {Perimeter} | {Area} |"
	/// </summary>
	class ShapesToRowConverter : public IShapesConverter
	{
		
		/// <summary>
		/// Constant of the number of fields in the table entry
		/// </summary>
		static constexpr int NUMBER_OF_FIELDS = 3;

		/// <summary>
		/// Decimal precision when displaying perimeter
		/// </summary>
		unsigned int _perimeter_decimal_place;

		/// <summary>
		/// Decimal precision when displaying area
		/// </summary>
		unsigned int _area_decimal_place;

		/// <summary>
		/// Aligner for each field of the table entry
		/// </summary>
		std::array<Utils::StringsAligner::ALIGNER_T, NUMBER_OF_FIELDS> _aligners;

	public:

		/// <summary>
		/// Default constructor, convert shapes with decimal precision of 2
		/// </summary>
		ShapesToRowConverter();

		/// <summary>
		/// Construct a converter based on given data
		/// </summary>
		/// <param name="fields_size"> The sizes of each field in the table entry </param>
		/// <param name="alignment_orders"> The alignment type of each field in the table entry </param>
		/// <param name="perimeter_deciaml_place"> Decimal precision when displaying perimeter, defaults to 1 </param>
		/// <param name="area_deciaml_place"> Decimal precision when displaying area, defaults to 2 </param>
		ShapesToRowConverter(const std::array<size_t, NUMBER_OF_FIELDS> &fields_size, 
			const std::array<std::string, NUMBER_OF_FIELDS> &alignment_orders,
			unsigned int perimeter_deciaml_place = 1,
			unsigned int area_deciaml_place = 2);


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