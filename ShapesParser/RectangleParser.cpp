/**

    @file      RectangleParser.cpp
    @brief     Implementation of class RectangleParser
**/



#include "RectangleParser.h"
#include "ParserInfo.h"
#include "..\Shapes\Rectangle.h"
#include "..\Utils\Strings.h"
#include <regex>
#include <array>



namespace Shapes
{

    SHAPE_T RectangleParser::parse(const std::string &info) const
    {
        static constexpr int SIDE_COUNT = 2;
        static const std::array<std::string, SIDE_COUNT> order = { "w", "h", };

        std::vector<std::string> sides = Utils::Strings::split(info, ParserInfo::comma);
        if (sides.size() != SIDE_COUNT)
            throw std::exception("Invalid rectangle format.");

        std::vector<std::string> side_info[SIDE_COUNT] = {
            Utils::Strings::split(sides[0], ParserInfo::equal_sign),
            Utils::Strings::split(sides[1], ParserInfo::equal_sign),
        };

        if (side_info[0].size() != 2 || side_info[1].size() != 2)
            throw std::exception("Invalid rectangle format.");

        std::array<double, SIDE_COUNT> side = { -1, -1, };

        for (int i = 0; i < SIDE_COUNT; ++i)
        {
            std::string side_name = Utils::Strings::remove_prefix_and_suffix(side_info[i][0], ParserInfo::spaces);
            std::string side_value = Utils::Strings::remove_prefix_and_suffix(side_info[i][1], ParserInfo::spaces);

            if (!std::regex_match(side_value, ParserInfo::number_pattern))
                throw std::exception("Invalid rectangle side value.");

            size_t side_order = std::find(order.begin(), order.end(), side_name) - order.begin();
            if (side_order == SIDE_COUNT)
                throw std::exception("Invalid rectangle side name.");

            if (side[side_order] != -1)
                throw std::exception("Duplicate rectangle side name.");

            side[side_order] = std::stod(side_value);
        }

        return create_rectangle(side[0], side[1]);
    }

    std::string RectangleParser::parsed_shape_name() const
    {
        return "Rectangle";
    }

} // namespace Shapes