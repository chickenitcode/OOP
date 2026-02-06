/**

	@file      ShapesToRowConverter.cpp
	@brief     Implementation of class to convert shape to table entry
**/



#include "ShapesToRowConverter.h"
#include "..\Utils\Strings.h"
#include <sstream>



namespace Shapes
{

	ShapesToRowConverter::ShapesToRowConverter() : _perimeter_decimal_place(2), _area_decimal_place(2)
	{
		for (int i = 0; i < NUMBER_OF_FIELDS; ++i)
			_aligners[i] = Utils::StringsAligner::AlignmentStrategies::create_aligner("left", 0);
	}

	ShapesToRowConverter::ShapesToRowConverter(const std::array<size_t, NUMBER_OF_FIELDS> &fields_size,
		const std::array<std::string, NUMBER_OF_FIELDS> &alignment_orders,
		unsigned int perimeter_deciaml_place,
		unsigned int area_deciaml_place) : _perimeter_decimal_place(perimeter_deciaml_place), _area_decimal_place(area_deciaml_place)
	{
		for (int i = 0; i < NUMBER_OF_FIELDS; ++i)
			_aligners[i] = Utils::StringsAligner::AlignmentStrategies::create_aligner(alignment_orders[i], fields_size[i]);
	}


	/* Convert shapes to a row in the table with given format */

	std::string ShapesToRowConverter::convert_circle(const Circle *const circle) const
	{
		std::stringstream builder;
		builder << _aligners[0]->align("Circle") << " | "
			<< _aligners[1]->align("Perimeter=" + Utils::Strings::decimal_to_string(circle->perimeter(), _perimeter_decimal_place)) << " | "
			<< _aligners[2]->align("Area=" + Utils::Strings::decimal_to_string(circle->area(), _area_decimal_place)) << " |";
		return builder.str();
	}

	std::string ShapesToRowConverter::convert_rectangle(const Rectangle *const rectangle) const
	{
		std::stringstream builder;
		builder << _aligners[0]->align("Rectangle") << " | "
			<< _aligners[1]->align("Perimeter=" + Utils::Strings::decimal_to_string(rectangle->perimeter(), _perimeter_decimal_place)) << " | "
			<< _aligners[2]->align("Area=" + Utils::Strings::decimal_to_string(rectangle->area(), _area_decimal_place)) << " |";
		return builder.str();
	}

	std::string ShapesToRowConverter::convert_square(const Square *const square) const
	{
		std::stringstream builder;
		builder << _aligners[0]->align("Square") << " | "
			<< _aligners[1]->align("Perimeter=" + Utils::Strings::decimal_to_string(square->perimeter(), _perimeter_decimal_place)) << " | "
			<< _aligners[2]->align("Area=" + Utils::Strings::decimal_to_string(square->area(), _area_decimal_place)) << " |";
		return builder.str();
	}

	std::string ShapesToRowConverter::convert_triangle(const Triangle *const triangle) const
	{
		std::stringstream builder;
		builder << _aligners[0]->align("Triangle") << " | "
			<< _aligners[1]->align("Perimeter=" + Utils::Strings::decimal_to_string(triangle->perimeter(), _perimeter_decimal_place)) << " | "
			<< _aligners[2]->align("Area=" + Utils::Strings::decimal_to_string(triangle->area(), _area_decimal_place)) << " |";
		return builder.str();
	}

}