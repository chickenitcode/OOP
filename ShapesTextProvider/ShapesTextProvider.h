/**

    @file      ShapesTextProvider.h
    @brief     Declaration of class ShapesTextProvider
    @details   The class to read text files of shapes and function to export the class from DLL
**/



#pragma once



#include "ShapesTextProviderAPI.h"
#include "..\Shapes\Shapes.h"
#include "..\ShapesParser\ShapesParser.h"
#include <vector>



namespace Shapes
{

    /// <summary>
    /// Class to read text files of shapes
    /// </summary>
    class ShapesTextProvider
    {

    public:

        ShapesTextProvider();
        virtual ~ShapesTextProvider();


        /// <summary>
        /// Read a text files of shapes
        /// </summary>
        /// <param name="filename"> The path of the input file </param>
        /// <returns> A pair of the expected number and the array to the shapes. Throw an exception if the file cannot be opened or corrupted data read </returns>
        virtual std::pair<size_t, std::vector<SHAPE_T>> get(const std::string &filename) const = 0;

    };

    /// <summary>
    /// Const reference to a unique pointer to a provider
    /// </summary>
    typedef const std::unique_ptr<ShapesTextProvider> &TEXT_PROVIDER_T;

} // namespace Shapes


/// <summary>
/// Create a ShapesTextProvider
/// </summary>
/// <returns> Const reference to a unique pointer to a provider </returns>
SHAPES_TEXT_PROVIDER_FUNC_API Shapes::TEXT_PROVIDER_T create_text_provider();

/// <summary>
/// Function pointer to create a ShapesTextProvider
/// </summary>
typedef Shapes::TEXT_PROVIDER_T(*SHAPE_TEXT_PROVIDER_CREATOR)();