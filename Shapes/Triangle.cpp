/**

    @file      Triangle.cpp
    @brief     Implementation of shape Triangle
**/



#include "..\ShapesConverter\IShapesConverter.h"
#include <stdexcept>
#include <cmath>



namespace Shapes
{

    Triangle::Triangle() : _sideA(0), _sideB(0), _sideC(0) {};
    Triangle::Triangle(double sideA, double sideB, double sideC) : _sideA(0), _sideB(0), _sideC(0)
    {
        if (sideA < 0 || sideB < 0 || sideC < 0)
            throw std::runtime_error("Negative triangle side.");

        double side[] = { sideA, sideB, sideC };
        if (side[0] > side[1])
            std::swap(side[0], side[1]);

        if (side[1] > side[2])
            std::swap(side[1], side[2]);

        if (side[0] + side[1] <= side[2])
            throw std::runtime_error("Invalid triangle side.");

        _sideA = sideA;
        _sideB = sideB;
        _sideC = sideC;
    }


    std::string Triangle::shape_name() const
    {
        return "Triangle";
    }

    double Triangle::perimeter() const noexcept
    {
         return _sideA + _sideB + _sideC; 
    }

    double Triangle::area() const noexcept
    {
        double p = (_sideA + _sideB + _sideC) / 2;
        return sqrt(p * (p - _sideA) * (p - _sideB) * (p - _sideC));
    }

    std::string Triangle::convert(const std::unique_ptr<IShapesConverter> &converter) const
    {
        return converter->convert_triangle(this);
    }

} // namespace Shapes


Shapes::SHAPE_T Shapes::create_triangle(double sideA, double sideB, double sideC)
{
    return std::make_shared<Triangle>(sideA, sideB, sideC);
}