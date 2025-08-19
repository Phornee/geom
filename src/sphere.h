#pragma once

#include <optional>
#include <list>
#include "vector3.h"
#include "line3.h"
#include "base.h"

class Sphere : public Shape
{
    public:
    Vector3 c;  // Center of the sphere
    float r;    // Radius of the sphere

    Sphere(const Vector3& _center, float _radius);

    virtual Vector3 normal(const Vector3& _point) override;
    virtual std::list<float> intersects(const Line3& line) override;
    virtual std::optional<Intersection> closest_intersection(const Line3& line) override;
};