/**

    @file      IShapes.cpp
    @brief     Implementation of functions to compare shapes
**/



#include "IShapes.h"



namespace Shapes
{

	bool ShapesComparer::compare_by_area(const SHAPE_T &a, const SHAPE_T &b)
	{
		return a->area() < b->area();
	}

}