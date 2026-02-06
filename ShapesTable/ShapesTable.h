/**

    @file      ShapesTable.h
    @brief     Class to format Shapes as a Table
**/



#pragma once



#include "..\Shapes\Shapes.h"
#include "..\ShapesConverter\IShapesConverter.h"
#include "..\Utils\StringsAligner.h"
#include <vector>
#include <array>



namespace Shapes
{

	/// <summary>
	/// Class to format Shapes as a Table
	/// </summary>
	class ShapesTable 
	{

		/// <summary>
		/// Constant, indicates the number of fields in each row (index, shape name, perimter, area)
		/// </summary>
		static constexpr size_t NUMBER_OF_FIELDS = 4;

		/// <summary>
		/// The array of shapes to be displayed
		/// </summary>
		std::vector<SHAPE_T> _arr;

		/// <summary>
		/// Converter which will be applied to the shapes
		/// </summary>
		CONVERTER_T _converter;

		/// <summary>
		///  Aligner used by the index field
		/// </summary>
		Utils::StringsAligner::ALIGNER_T _index_aligner;

	public:

		/// <summary>
		/// Default constructor, create an empty table
		/// </summary>
		ShapesTable();

		/// <summary>
		/// Construct table based on given infomation
		/// </summary>
		/// <param name="arr"> The array of shapes to be printed out </param>
		/// <param name="alignment_orders"> The alignment order of the fields of the table </param>
		/// <param name="perimeter_deciaml_place"> Decimal precision of perimeter, defaults to 1 </param>
		/// <param name="area_deciaml_place"> Decimal precision of perimeter, defaults to 2 </param>
		ShapesTable(const std::vector<SHAPE_T> &arr, 
			const std::array<std::string, NUMBER_OF_FIELDS> &alignment_orders = {
				"left", "left", "center", "center",
			}, unsigned int perimeter_deciaml_place = 1,
			unsigned int area_deciaml_place = 2);


		/// <summary>
		/// Print a shape into a stream
		/// </summary>
		/// <param name="writer"> The name of the output stream </param>
		/// <param name="table"> The table to be displayed </param>
		friend std::ostream &operator<<(std::ostream &writer, const ShapesTable &table);

	};

};