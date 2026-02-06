/**

	@file      ShapesArray.cpp
	@brief     Implementation of functions to work with shapes array
**/



#include "ShapesArray.h"
#include "Strings.h"



namespace Utils
{

	namespace ShapesArray
	{

		std::array<size_t, 3> calculate_fields_size(const std::vector<Shapes::SHAPE_T> &arr,
			unsigned int perimeter_deciaml_place,
			unsigned int area_deciaml_place)
		{
			std::array<size_t, 3> fields_size = { 0, 0, 0 };

			static const size_t PERIMETER_INFO_LENGTH = strlen("Perimeter=");
			static const size_t AREA_INFO_LENGTH = strlen("Area=");

			for (const Shapes::SHAPE_T &shape : arr)
			{
				fields_size[0] = std::max(fields_size[0], shape->shape_name().length());
				fields_size[1] = std::max(fields_size[1], 
					PERIMETER_INFO_LENGTH + Utils::Strings::decimal_to_string(shape->perimeter(), perimeter_deciaml_place).length());
				fields_size[2] = std::max(fields_size[2], 
					AREA_INFO_LENGTH + Utils::Strings::decimal_to_string(shape->area(), area_deciaml_place).length());
			}

			return fields_size;
		}

	}

}