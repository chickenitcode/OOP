/**

    @file      ShapesTable.cpp
    @brief     Implementation of the ShapesTable class
**/



#include "ShapesTable.h"
#include "..\ShapesConverter\ShapesToRowConverter.h"
#include "..\Utils\ShapesArray.h"
#include <sstream>
#include <algorithm>



namespace Shapes
{

	ShapesTable::ShapesTable() { /* Do nothing */ };

	ShapesTable::ShapesTable(const std::vector<SHAPE_T> &arr,
		const std::array<std::string, NUMBER_OF_FIELDS> &alignment_orders,
		unsigned int perimeter_deciaml_place,
		unsigned int area_deciaml_place) : _arr(arr)
	{
		std::sort(_arr.begin(), _arr.end(), ShapesComparer::compare_by_area);

		size_t index_field_length = std::to_string(_arr.size() + 1).length();
		_index_aligner = Utils::StringsAligner::AlignmentStrategies::create_aligner(alignment_orders[0], index_field_length);

		std::array<std::string, NUMBER_OF_FIELDS - 1> shapes_fields_alignment = {
			alignment_orders[1],
			alignment_orders[2],
			alignment_orders[3],
		};
		_converter = std::make_unique<ShapesToRowConverter>(
			Utils::ShapesArray::calculate_fields_size(_arr, perimeter_deciaml_place, area_deciaml_place),
			shapes_fields_alignment,
			perimeter_deciaml_place,
			area_deciaml_place
		);
	}


	std::ostream &operator<<(std::ostream &writer, const ShapesTable &table)
	{
		for (size_t i = 0; i != table._arr.size(); ++i)
		{
			writer << "| " << table._index_aligner->align(std::to_string(i + 1))
				<< " | " << table._arr[i]->convert(table._converter) << '\n';
		}
		return writer;
	}

};