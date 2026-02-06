/**

    @file      ShapesTextProviderAPI.h
    @brief     Define API for DLL exporting/importing
**/



#pragma once



#ifdef SHAPESTEXTPROVIDER_EXPORTS
/// <summary>
/// Export/import specifier for the DLL
/// </summary>
#define SHAPES_TEXT_PROVIDER_API __declspec(dllexport)

#else
/// <summary>
/// Export/import specifier for the DLL
/// </summary>
#define SHAPES_TEXT_PROVIDER_API __declspec(dllimport)

#endif // SHAPESTEXTPROVIDER_EXPORTS


#if __cplusplus
/// <summary>
/// C-linkage export/import specifier for public API functions
/// </summary>
#define SHAPES_TEXT_PROVIDER_FUNC_API extern "C" SHAPES_TEXT_PROVIDER_API

#else
/// <summary>
/// Export/import specifier for public API functions
/// </summary>
#define SHAPES_TEXT_PROVIDER_FUNC_API SHAPES_TEXT_PROVIDER_API

#endif // __cplusplus