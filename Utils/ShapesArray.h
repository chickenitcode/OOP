/**

	@file      ShapesArray.h
	@brief     Implementation of functions to work with shapes array
**/



#pragma once



#include "..\Shapes\IShapes.h"
#include <array>
#include <vector>



namespace Utils
{

	/// <summary>
	/// Namespace with helper functions to work with shapes array
	/// </summary>
	namespace ShapesArray
	{

		/// <summary>
		/// Calculate field sizes of an array of shapes in a table
		/// </summary>
		/// <param name="arr"> The array of shapes </param>
		/// <param name="perimeter_deciaml_place"> Decimal precision of perimeter, defaults to 1 </param>
		/// <param name="area_deciaml_place"> Decimal precision of area, defaults to 2 </param>
		/// <returns> The array of three elements for three fields in the table </returns>
		std::array<size_t, 3> calculate_fields_size(const std::vector<Shapes::SHAPE_T> &arr,
			unsigned int perimeter_deciaml_place = 1,
			unsigned int area_deciaml_place = 2);

	}

}