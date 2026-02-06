/**

    @file      Circle.cpp
    @brief     Implementation of shape Circle
**/



#include "..\ShapesConverter\IShapesConverter.h"
#include <stdexcept>



namespace Shapes
{

    Circle::Circle() : _radius(0) {};
    Circle::Circle(double radius) : _radius(0)
    {
        if (radius < 0)
            throw std::runtime_error("Negative circle radius.");

        _radius = radius;
    }


    std::string Circle::shape_name() const
    {
        return "Circle";
    }

    double Circle::perimeter() const noexcept
    {
        return _PI * 2 * _radius;
    }

    double Circle::area() const noexcept
    {
        return _PI * _radius * _radius;
    }

    std::string Circle::convert(const std::unique_ptr<IShapesConverter> &converter) const
    {
        return converter->convert_circle(this);
    }

} // namespace Shapes


Shapes::SHAPE_T Shapes::create_circle(double radius)
{
    return std::make_shared<Circle>(radius);
}