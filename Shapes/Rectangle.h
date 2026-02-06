/**

    @file      Rectangle.h
    @brief     Declaration of shape Rectangle
**/



#pragma once



#include "IShapes.h"



namespace Shapes
{

    /// <summary>
    /// Declaration of shape Rectangle
    /// </summary>
    class Rectangle : public IShape
    {

        friend class ShapesToStringConverter;
        friend class ShapesToRowConverter;

        /// <summary>
        /// The width of the rectangle
        /// </summary>
        double _width;

        /// <summary>
        /// The height of the rectangle
        /// </summary>
        double _height;

    public:

        /// <summary>
        /// Create a rectangle of width and height 0
        /// </summary>
        Rectangle();

        /// <summary>
        /// Create a rectangle of given width and height. Throw an exception if one of the measurements is negative
        /// </summary>
        /// <param name="width"> The width of the rectangle </param>
        /// <param name="height">The height of the rectangle </param>
        Rectangle(double width, double height);


        /// <summary>
        /// Get the type name of the rectangle
        /// </summary>
        /// <returns> The string "Rectangle" </returns>
        std::string shape_name() const;

        /// <summary>
        /// Calculate the perimeter of the rectangle
        /// </summary>
        /// <returns> The perimeter of the rectangle </returns>
        double perimeter() const noexcept;

        /// <summary>
        /// Calculate the area of the rectangle
        /// </summary>
        /// <returns> The area of the rectangle </returns>
        double area() const noexcept;

        /// <summary>
        /// Convert the shape using the given converter
        /// </summary>
        /// <param name="converter"> The converter </param>
        /// <returns> A string containing the shape after converted </returns>
        std::string convert(const std::unique_ptr<IShapesConverter> &converter) const;

    };


    /// <summary>
    /// Create a rectangle with given width and height. Short for std::make_unique&lt;Rectangle&gt;(width, height)
    /// </summary>
    /// <param name="width"> The width of the rectangle </param>
    /// <param name="height"> The height of the rectangle </param>
    /// <returns> A std::unique_ptr to the new rectangle. Throw an exception if one of the measurements is negative </returns>
    SHAPE_T create_rectangle(double width, double height);

} // namespace Shapes