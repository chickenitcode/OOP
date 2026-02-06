/**

    @file      SquareParser.cpp
    @brief     Implementation of class SquareParser
**/



#include "SquareParser.h"
#include "ParserInfo.h"
#include "..\Shapes\Square.h"
#include "..\Utils\Strings.h"
#include <regex>



namespace Shapes
{

    SHAPE_T SquareParser::parse(const std::string &info) const
    {
        std::vector<std::string> tokens = Utils::Strings::split(info, ParserInfo::equal_sign);
        if (tokens.size() != 2)
            throw std::exception("Invalid square format.");

        std::string shape_name = Utils::Strings::remove_prefix_and_suffix(tokens[0], ParserInfo::spaces);
        if (shape_name != "a")
            throw std::exception("Invalid square side name.");

        std::string side_str = Utils::Strings::remove_prefix_and_suffix(tokens[1], ParserInfo::spaces);
        if (!std::regex_match(side_str, ParserInfo::number_pattern))
            throw std::exception("Invalid square side value.");
        double side = std::stod(side_str);
        return create_square(side);
    }

    std::string SquareParser::parsed_shape_name() const
    {
        return "Square";
    }

} // namespace Shapes