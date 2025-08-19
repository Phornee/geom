#pragma once

#include <optional>
#include <list>
#include "vector3.h"
#include "line3.h"
#include "base.h"

class Plane : public Shape
{
public:
    Vector3 a;  // Pivot point of plane
    Vector3 n;  // Normal of the Plane (already normalized)
    float d;    // d constant

    Plane(const Vector3 _a, const Vector3 _n);
    Plane(const Vector3 _a, const Vector3 _b, const Vector3 _c);

    virtual Vector3 normal(const Vector3& _point);
    virtual std::list<float> intersects(const Line3& line);
    virtual std::optional<Intersection> closest_intersection(const Line3& line);
};