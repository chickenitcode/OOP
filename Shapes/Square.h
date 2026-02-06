/**

    @file      Square.h
    @brief     Declaration of shape Square
**/



#pragma once



#include "IShapes.h"



namespace Shapes
{

    /// <summary>
    /// Declaration of shape Square
    /// </summary>
    class Square : public IShape
    {

        friend class ShapesToStringConverter;
        friend class ShapesToRowConverter;

        /// <summary>
        /// The side length of the square
        /// </summary>
        double _side;

    public:

        /// <summary>
        /// Create a square of side 0
        /// </summary>
        Square();

        /// <summary>
        /// Create a square with a given side. Throw an exception if the side is negative
        /// </summary>
        /// <param name="side"> The side of the square </param>
        Square(double side);


        /// <summary>
        /// Get the type name of the square
        /// </summary>
        /// <returns> The string "Square" </returns>
        std::string shape_name() const;

        /// <summary>
        /// Calculate the perimeter of the square
        /// </summary>
        /// <returns> The perimeter of the square </returns>
        double perimeter() const noexcept;

        /// <summary>
        /// Calculate the area of the square
        /// </summary>
        /// <returns> The area of the square </returns>
        double area() const noexcept;

        /// <summary>
        /// Convert the shape using the given converter
        /// </summary>
        /// <param name="converter"> The converter </param>
        /// <returns> A string containing the shape after converted </returns>
        std::string convert(const std::unique_ptr<IShapesConverter> &converter) const;

    };


    /// <summary>
    /// Create a square with given side. Short for std::make_unique&lt;Square&gt;(side)
    /// </summary>
    /// <param name="side"> The side of the square </param>
    /// <returns> A std::unique_ptr to the new square. Throw an exception if the side is negative </returns>
    SHAPE_T create_square(double side);

} // namespace Shapes