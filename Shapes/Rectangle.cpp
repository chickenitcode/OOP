/**

    @file      Rectangle.cpp
    @brief     Implementation of shape Rectangle
**/



#include "..\ShapesConverter\IShapesConverter.h"
#include <stdexcept>



namespace Shapes
{

    Rectangle::Rectangle() : _width(0), _height(0) {};
    Rectangle::Rectangle(double width, double height) : _width(0), _height(0)
    {
        if (width < 0 || height < 0)
            throw std::runtime_error("Negative rectangle side.");

        _width = width;
        _height = height;
    }


    std::string Rectangle::shape_name() const
    {
        return "Rectangle";
    }

    double Rectangle::perimeter() const noexcept
    {
        return (_width + _height) * 2;
    }

    double Rectangle::area() const noexcept
    {
        return _width * _height;
    }

    std::string Rectangle::convert(const std::unique_ptr<IShapesConverter> &converter) const
    {
        return converter->convert_rectangle(this);
    }

} // namespace Shapes


Shapes::SHAPE_T Shapes::create_rectangle(double width, double height)
{
    return std::make_shared<Rectangle>(width, height);
}