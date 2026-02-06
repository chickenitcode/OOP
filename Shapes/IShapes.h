/**

    @file      IShapes.h
    @brief     Interface for shapes
    @details   Declaration of the interface for shapes, which all shapes are based on, as well as some functions, type definition and namespace definition
**/



#pragma once



#include <string>
#include <memory>



/// <summary>
/// Namespace of all classes/functions relating to the Shapes.
/// </summary>
namespace Shapes
{
    
    class IShapesConverter;
    class IShape;

    /// <summary>
    /// Shared pointer to a shape
    /// </summary>
    typedef std::shared_ptr<IShape> SHAPE_T;


    /// <summary>
    /// Interface class for shapes
    /// </summary>
    class IShape
    {

    public:

        IShape() = default;
        virtual ~IShape() = default;

        /// <summary>
        /// Get the type name of the shape
        /// </summary>
        /// <returns> The name of the shape </returns>
        virtual std::string shape_name() const = 0;

        /// <summary>
        /// Calculate the perimeter of the shape
        /// </summary>
        /// <returns> The perimeter of the shape </returns>
        virtual double perimeter() const noexcept = 0;

        /// <summary>
        /// Calculate the area of the shape
        /// </summary>
        /// <returns> The area of the shape </returns>
        virtual double area() const noexcept = 0;

        /// <summary>
        /// Convert the shape using the given converter
        /// </summary>
        /// <param name="converter"> The converter </param>
        /// <returns> A string containing the shape after converted </returns>
        virtual std::string convert(const std::unique_ptr<IShapesConverter> &converter) const = 0;

    };


    /// <summary>
    /// Containing functions to compare shapes
    /// </summary>
    struct ShapesComparer
    {
        /// <summary>
        /// Compare shapes by their area
        /// </summary>
        /// <param name="a"> The first shape </param>
        /// <param name="b"> The second shape </param>
        /// <returns> True if area of shape a is less than area of shape b or false otherwise </returns>
        static bool compare_by_area(const SHAPE_T &a, const SHAPE_T &b);

    };

} // namespace Shapes