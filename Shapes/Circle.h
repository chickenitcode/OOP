/**

    @file      Circle.h
    @brief     Declaration of shape Circle
**/



#pragma once



#include "IShapes.h"



namespace Shapes
{

    /// <summary>
    /// Declaration of shape Circle
    /// </summary>
    class Circle : public IShape
    {

        friend class ShapesToStringConverter;
        friend class ShapesToRowConverter;

        /// <summary>
        /// The radius of the circle
        /// </summary>
        double _radius;

        /// <summary>
        /// Mathematical constant, equals to 3.14
        /// </summary>
        static constexpr double _PI = 3.141592653589793;

    public:

        /// <summary>
        /// Create a circle of radius 0
        /// </summary>
        Circle();

        /// <summary>
        /// Create a circle with given radius. Throw an exception if the radius is negative
        /// </summary>
        /// <param name="radius"> The radius of the circle </param>
        Circle(double radius);


        /// <summary>
        /// Get the type name of the circle
        /// </summary>
        /// <returns> The string "Circle" </returns>
        std::string shape_name() const;

        /// <summary>
        /// Calculate the perimeter of the circle
        /// </summary>
        /// <returns> The perimeter of the circle </returns>
        double perimeter() const noexcept;

        /// <summary>
        /// Calculate the area of the circle
        /// </summary>
        /// <returns> The area of the circle </returns>
        double area() const noexcept;

        /// <summary>
        /// Convert the shape using the given converter
        /// </summary>
        /// <param name="converter"> The converter </param>
        /// <returns> A string containing the shape after converted </returns>
        std::string convert(const std::unique_ptr<IShapesConverter> &converter) const;

    };


    /// <summary>
    /// Create a circle with given radius. Short for std::make_unique&lt;Circle&gt;(radius)
    /// </summary>
    /// <param name="radius"> The radius of the circle </param>
    /// <returns> A std::unique_ptr to the new circle. Throw an exception if the radius is negative </returns>
    SHAPE_T create_circle(double radius);

} // namespace Shapes