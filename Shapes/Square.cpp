/**

    @file      Square.cpp
    @brief     Implementation of shape Square
**/



#include "..\ShapesConverter\IShapesConverter.h"
#include <stdexcept>



namespace Shapes
{

    Square::Square() : _side(0) {};
    Square::Square(double side) : _side(0)
    {
        if (side < 0)
            throw std::runtime_error("Negative square side.");

        _side = side;
    }


    std::string Square::shape_name() const
    {
        return "Square";
    }

    double Square::perimeter() const noexcept
    {
        return _side * 4;
    }

    double Square::area() const noexcept
    {
        return _side * _side;
    }

    std::string Square::convert(const std::unique_ptr<IShapesConverter> &converter) const
    {
        return converter->convert_square(this);
    }

} // namespace Shapes


Shapes::SHAPE_T Shapes::create_square(double side)
{
    return std::make_shared<Square>(side);
}