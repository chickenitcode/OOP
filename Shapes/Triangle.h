/**

    @file      Triangle.h
    @brief     Declaration of shape Triangle
**/



#pragma once



#include "IShapes.h"



namespace Shapes
{

    /// <summary>
    /// Declaration of shape Triangle
    /// </summary>
    class Triangle : public IShape
    {

        friend class ShapesToStringConverter;
        friend class ShapesToRowConverter;

        /// <summary>
        /// One of the three side length of the triangle
        /// </summary>
        double _sideA;

        /// <summary>
        /// One of the three side length of the triangle
        /// </summary>
        double _sideB;

        /// <summary>
        /// One of the three side length of the triangle
        /// </summary>
        double _sideC;

    public:

        /// <summary>
        /// Create a triangle with three side equals to 0
        /// </summary>
        Triangle();

        /// <summary>
        /// Create a triangle with given sides. Throw an exception if one of the sides is negative or the sides do not form a triangle.
        /// </summary>
        /// <param name="sideA"></param>
        /// <param name="sideB"></param>
        /// <param name="sideC"></param>
        Triangle(double sideA, double sideB, double sideC);


        /// <summary>
        /// Get the type name of the triangle
        /// </summary>
        /// <returns> The string "Triangle" </returns>
        std::string shape_name() const;

        /// <summary>
        /// Calculate the perimeter of the triangle
        /// </summary>
        /// <returns> The perimeter of the triangle </returns>
        double perimeter() const noexcept;

        /// <summary>
        /// Calculate the area of the triangle
        /// </summary>
        /// <returns> The area of the triangle </returns>
        double area() const noexcept;

        /// <summary>
        /// Convert the shape using the given converter
        /// </summary>
        /// <param name="converter"> The converter </param>
        /// <returns> A string containing the shape after converted </returns>
        std::string convert(const std::unique_ptr<IShapesConverter> &converter) const;

    };


    /// <summary>
    /// Create a triangle with given sides. Short for std::make_unique&lt;Triangle&gt;(sideA, sideB, sideC)
    /// </summary>
    /// <param name="sideA"> One of three sides of the triangle </param>
    /// <param name="sideB"> One of three sides of the triangle </param>
    /// <param name="sideC"> One of three sides of the triangle </param>
    /// <returns> A std::unique_ptr to the new triangle. Throw an exception if the sides are invalid </returns>
    SHAPE_T create_triangle(double sideA, double sideB, double sideC);

} // namespace Shapes