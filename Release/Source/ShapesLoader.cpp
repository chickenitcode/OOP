/**

	@file      ShapesLoader.cpp
	@brief     Implementation of class ShapesLoader
**/



#include "ShapesLoader.h"



ShapesLoader::ShapesLoader() : _hDLL(0), _provider_creator_entry(0) {};
ShapesLoader::ShapesLoader(const wchar_t *const library_path) : _hDLL(LoadLibrary(library_path))
{
	if (!_hDLL)
		throw std::exception("Unable to load library.");
	_provider_creator_entry = (SHAPE_TEXT_PROVIDER_CREATOR) GetProcAddress(_hDLL, "create_text_provider");
}
ShapesLoader::ShapesLoader(ShapesLoader &&other) noexcept : _hDLL(other._hDLL), _provider_creator_entry(other._provider_creator_entry)
{
	other._hDLL = 0;
}

ShapesLoader::~ShapesLoader()
{
	if (_hDLL)
	{
		FreeLibrary(_hDLL);
		_hDLL = 0;
	}
}

ShapesLoader &ShapesLoader::operator=(ShapesLoader &&other) noexcept
{
	if (this == &other)
		return *this;

	_hDLL = other._hDLL;
	_provider_creator_entry = other._provider_creator_entry;

	other._hDLL = 0;
	return *this;
}


inline bool ShapesLoader::load_library(const wchar_t *const library_path) noexcept
{
	if (_hDLL)
		this->~ShapesLoader();

	_hDLL = LoadLibrary(library_path);
	if (!_hDLL)
		return false;

	_provider_creator_entry = (SHAPE_TEXT_PROVIDER_CREATOR) GetProcAddress(_hDLL, "create_text_provider");
	return true;
}

std::pair<size_t, std::vector<Shapes::SHAPE_T>> ShapesLoader::load(const std::string &filename)
{
	try {
		Shapes::TEXT_PROVIDER_T provider = _provider_creator_entry();
		auto result = provider->get(filename);
		return result;
	}
	catch (const std::exception &ex)
	{
		throw ex;
	}
}