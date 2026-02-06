/**

    @file      StringsAligner.cpp
    @brief     Implementation of the string aligning classes as well as class to create aligners
**/



#pragma warning(disable : 4996)
#include "StringsAligner.h"
#include <iomanip>
#include <sstream>
#include <map>
#include <cstring>



namespace Utils
{

	namespace StringsAligner
	{

		IStringAligner::IStringAligner() : _buffer_length(0), _filler(0) {};
		IStringAligner::IStringAligner(size_t buffer_length, char filler) : _buffer_length(buffer_length), _filler(filler) {};
		IStringAligner::~IStringAligner() {};

		LeftAligner::LeftAligner(size_t buffer_length, char filler) : IStringAligner(buffer_length, filler) {};
		RightAligner::RightAligner(size_t buffer_length, char filler) : IStringAligner(buffer_length, filler) {};
		CenterAligner::CenterAligner(size_t buffer_length, char filler) : IStringAligner(buffer_length, filler) {};


		std::string LeftAligner::align(const std::string &str) const
		{
			std::stringstream builder;
			builder << std::setfill(_filler) << std::setw(_buffer_length) << std::left << str;
			return builder.str();
		}

		std::string RightAligner::align(const std::string &str) const
		{
			std::stringstream builder;
			builder << std::setfill(_filler) << std::setw(_buffer_length) << str;
			return builder.str();
		}

		std::string CenterAligner::align(const std::string &str) const
		{
			std::stringstream builder;
			size_t remaining_buffer_size = _buffer_length >= str.length() ? _buffer_length - str.length() : 0;
			size_t left_side = remaining_buffer_size >> 1;
			builder << std::setfill(_filler) << std::setw(left_side + str.length()) << str;
			builder << std::setw(remaining_buffer_size - left_side) << "";
			return builder.str();
		}


		ALIGNER_T AlignmentStrategies::_create_left_aligner(size_t buffer_length, char filler)
		{
			return std::make_unique<LeftAligner>(buffer_length, filler);
		}

		ALIGNER_T AlignmentStrategies::_create_right_aligner(size_t buffer_length, char filler)
		{
			return std::make_unique<RightAligner>(buffer_length, filler);
		}

		ALIGNER_T AlignmentStrategies::_create_center_aligner(size_t buffer_length, char filler)
		{
			return std::make_unique<CenterAligner>(buffer_length, filler);
		}


		ALIGNER_T AlignmentStrategies::create_aligner(std::string type, size_t buffer_length, char filler)
		{
			typedef ALIGNER_T(*ALIGNER_CREATOR)(size_t, char);
			static std::map<std::string, ALIGNER_CREATOR> strategies = {
				{"left", _create_left_aligner},
				{"right", _create_right_aligner},
				{"center", _create_center_aligner},
			};

			strlwr(const_cast<char *>(type.c_str()));
			ALIGNER_CREATOR strategy = strategies.at(type);
			return strategy(buffer_length, filler);
		}

	}

};