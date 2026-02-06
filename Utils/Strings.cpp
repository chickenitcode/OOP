/**

    @file      Strings.cpp
    @brief     Implementation of helper functions to work with string
**/



#include "Strings.h"
#include <sstream>
#include <map>
#include <iomanip>



namespace Utils
{

    std::vector<std::string> Strings::split(const std::string &str, const std::string &delim)
    {
        std::vector<std::string> result;
        size_t first_pos = str.find_first_not_of(delim);

        if (first_pos == std::string::npos)
            return result;


        for (size_t last_pos = str.find_first_of(delim, first_pos + 1); last_pos != std::string::npos; last_pos = str.find_first_of(delim, first_pos + 1))
        {
            result.push_back(str.substr(first_pos, last_pos - first_pos));

            if ((first_pos = str.find_first_not_of(delim, last_pos + 1)) == std::string::npos)
                return result;
        }

        result.push_back(str.substr(first_pos));
        return result;
    }

    std::string Strings::trim(const std::string &str, const std::string &delim)
    {
        std::stringstream builder;
        for (const std::string &token : Strings::split(str, delim))
            builder << token;
        return builder.str();
    }

    std::string Strings::remove_prefix_and_suffix(const std::string &str, const std::string &delim)
    {
        size_t first_pos = str.find_first_not_of(delim);
        if (first_pos == std::string::npos)
            return str;

        size_t last_pos = str.find_last_not_of(delim) + 1;
        return str.substr(first_pos, last_pos - first_pos);
    }

    std::string Strings::decimal_to_string(double num, unsigned int precision)
    {
        std::stringstream builder;
        builder << std::fixed << std::setprecision(precision) << num;
        return builder.str();
    }

} // namespace Utils