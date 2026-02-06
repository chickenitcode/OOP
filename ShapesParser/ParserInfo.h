/**

    @file      ParserInfo.h
    @brief     Helper constant to parse shapes
**/



#pragma once



#include <string>
#include <regex>



namespace Shapes
{
    
    /// <summary>
    /// Constant to parse shapes
    /// </summary>
    struct ParserInfo
    {

        /// <summary>
        /// Regex for positive integer
        /// </summary>
        static inline const std::regex number_pattern = std::regex("[\\+]?(\\d*\\.\\d+|\\d+\\.?)");

        /// <summary>
        /// White spaces (space and tab)
        /// </summary>
        static inline const char *const spaces = " \t\n\v\f\r";

        /// <summary>
        /// Comma (,)
        /// </summary>
        static inline const char *const comma = ",";

        /// <summary>
        /// Equal_sign (=)
        /// </summary>
        static inline const char *const equal_sign = "=";

    };

} // namespace Shapes