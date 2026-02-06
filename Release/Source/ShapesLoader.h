/**

	@file      ShapesLoader.h
	@brief     Declaration of class ShapesLoader
	@details   Class to load shapes from files using DLL
**/



#pragma once



#include "..\..\ShapesTextProvider\ShapesTextProvider.h"
#include <Windows.h>



/// <summary>
/// Class to load shapes from files using DLL
/// </summary>
class ShapesLoader
{

	/// <summary>
	/// Instance of the DLL
	/// </summary>
	HINSTANCE _hDLL;
	
	/// <summary>
	/// Function entry to create a ShapesTextProvider
	/// </summary>
	SHAPE_TEXT_PROVIDER_CREATOR _provider_creator_entry;

public:

	/// <summary>
	/// Default constructor. It does not load any DLL file
	/// </summary>
	ShapesLoader();

	/// <summary>
	/// Create a loader that uses another loader. Transfer ownership of the DLL to the current loader
	/// </summary>
	/// <param name="other"> The other loader to transfer ownership  </param>
	ShapesLoader(ShapesLoader &&other) noexcept;

	/// <summary>
	/// Create a loader that uses the specified library. Throw an exception if the DLL cannot be opened
	/// </summary>
	/// <param name="library_path"> The path to the DLL </param>
	ShapesLoader(const wchar_t *const library_path);

	/// <summary>
	/// Free the DLL
	/// </summary>
	~ShapesLoader();

	/// <summary>
	/// Transfer ownership of the DLL from a loader to the current loader
	/// </summary>
	/// <param name="other"> The other loader to transfer ownership </param>
	/// <returns> Reference to the current loader </returns>
	ShapesLoader &operator=(ShapesLoader &&other) noexcept;


	/* Delete copy constructor and copy assignment */

	ShapesLoader(const ShapesLoader &other) = delete;
	ShapesLoader &operator=(const ShapesLoader &other) = delete;


	/// <summary>
	/// Load a library and free the current library if using one
	/// </summary>
	/// <param name="library_path"> The path to the DLL </param>
	/// <returns> True if the specified DLL can be loaded, or false otherwise </returns>
	inline bool load_library(const wchar_t *const library_path) noexcept;

	/// <summary>
	/// Read shapes information from a file
	/// </summary>
	/// <param name="filename"> The path to the information file </param>
	/// <returns> A pair of the expected number and the array to the shapes. Throw an exception if the file cannot be opened or corrupted data read </returns>
	std::pair<size_t, std::vector<Shapes::SHAPE_T>> load(const std::string &filename);

};