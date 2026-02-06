/**

    @file      Strings.h
    @brief     Helper functions to work with string
    @details   Functions to remove characters, seperate strings by character, make order from lists of strings, and format decimal number 
**/



#pragma once



#include <string>
#include <vector>



/// <summary>
/// Namespace containing helper functions and classes
/// </summary>
namespace Utils
{

    /// <summary>
    /// Namespace containing helper functions to work with strings
    /// </summary>
    namespace Strings
    {

        /// <summary>
        /// Split a string by given characters
        /// </summary>
        /// <param name="str"> The string to be splited </param>
        /// <param name="delim"> The characters to split the string </param>
        /// <returns> An array of separated strings </returns>
        std::vector<std::string> split(const std::string &str, const std::string &delim);

        /// <summary>
        /// Remove characters in a string
        /// </summary>
        /// <param name="str"> The string to be trimmed </param>
        /// <param name="delim"> The characters to be removed from the string </param>
        /// <returns> The string after removing characters </returns>
        std::string trim(const std::string &str, const std::string &delim);

        /// <summary>
        /// Remove characters at the beginning and the end of a string
        /// </summary>
        /// <param name="str"> The string to be changed </param>
        /// <param name="delim"> The characters to be removed </param>
        /// <returns> The string after removing characters </returns>
        std::string remove_prefix_and_suffix(const std::string &str, const std::string &delim);

        /// <summary>
        /// Format and convert a decimal number
        /// </summary>
        /// <param name="num"> The number to be converted </param>
        /// <param name="precision"> The number of digits after the decimal point </param>
        /// <returns> The formatted number converted to string </returns>
        std::string decimal_to_string(double num, unsigned int precision);

    }; // namespace Strings

} // namespace Utils