#pragma once

#include <optional>
#include <list>
#include "vector3.h"
#include "line3.h"

#define EPSILON 0.0000001f

class Intersection
{
public:
    float                   lambda = 0.0f; // The lambda value of the intersection
    std::optional<Vector3>  barycentric = std::nullopt;  // The barycentric coordinates of the intersection, if applicable
    
    Intersection() = default;
    Intersection(float _lambda, std::optional<Vector3> _barycentric = std::nullopt)
        : lambda(_lambda), barycentric(_barycentric) {
    }
};

class Shape
{
public:
    /// Returns the normal (normalized) of the shape at a given point.
    virtual Vector3 normal(const Vector3& _point) = 0;

    /// Returns the intersections of the shape with a line with the minimal amount 
    /// of calculations, that is: just the lambda values.
    /// If the line is parallel to the shape, it returns an empty list.
    /// If the line is in the shape, it returns an empty list as a convention (because really, all lambdas fulfill).
    /// If the line intersects the shape, it returns a list with the lambda values.
    /// The lambda values can be used to calculate:
    ///     * The points of intersection with the line.calc_point(lambda).
    ///     * The normal of the shape at the point of intersection with shape.normal(point).
    virtual std::list<float> intersects(const Line3& line) = 0;

    /// Returns the closest positive 'Intersection' of the shape with a line
    /// ("positive" means, in the direction of the director vector of the Line).
    /// This function is more efficient than the 'intersects' function because it doesn't return a list, but just one
    /// 
    /// If the line doesn´t collide the shape, it returns Option None.
    /// If the line instersects the shape, it returns the closest positive 'Intersection'
    /// The lambda value inside the Intersection is used to calculate:
    ///     * The points of intersection with the line.calc_point(lambda).
    ///     * The normal of the shape at the point of intersection with shape.normal(point).
    virtual std::optional<Intersection> closest_intersection(const Line3& line) = 0;
};