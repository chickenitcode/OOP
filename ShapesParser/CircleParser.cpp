/**

    @file      CircleParser.cpp
    @brief     Implementation of class CircleParser
**/



#include "CircleParser.h"
#include "ParserInfo.h"
#include "..\Shapes\Circle.h"
#include "..\Utils\Strings.h"
#include <regex>



namespace Shapes
{

    SHAPE_T CircleParser::parse(const std::string &info) const
    {
        std::vector<std::string> tokens = Utils::Strings::split(info, ParserInfo::equal_sign);
        if (tokens.size() != 2)
            throw std::exception("Invalid circle format.");

        std::string shape_name = Utils::Strings::remove_prefix_and_suffix(tokens[0], ParserInfo::spaces);
        if (shape_name != "r")
            throw std::exception("Invalid circle radius name.");

        std::string radius_str = Utils::Strings::remove_prefix_and_suffix(tokens[1], ParserInfo::spaces);
        if (!std::regex_match(radius_str, ParserInfo::number_pattern))
            throw std::exception("Invalid circle radius value.");
        double radius = std::stod(radius_str);
        return create_circle(radius);
    }

    std::string CircleParser::parsed_shape_name() const
    {
        return "Circle";
    }

} // namespace Shapes
