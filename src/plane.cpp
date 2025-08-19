#include <optional>
#include <list>
#include "plane.h"

Plane::Plane(const Vector3 _a, const Vector3 _n)
{
    a = _a;
    n = _n.normalized();
    d = -n.dot(a);
}

Plane::Plane(const Vector3 _a, const Vector3 _b, const Vector3 _c)
{
    a = _a;
    Vector3 ab = _b - _a;
    Vector3 ac = _c - _a;
    n = ab.cross(ac).normalized();
    d = -n.dot(a);
}

Vector3 Plane::normal(const Vector3& _point)
{
    return n;
}

std::list<float> Plane::intersects(const Line3& line)
{
    std::list<float> intersections;

    float denom = n.dot(line.v);
    if (denom != 0) {
        float num = -n.dot(line.a) - d;
        intersections.push_back(num / denom);
    }
    return intersections;
}

std::optional<Intersection> Plane::closest_intersection(const Line3& line)
{
    float denom = n.dot(line.v);
    if (denom != 0) {
        float num = -n.dot(line.a) - d;
        return Intersection(num/denom);
    }
    return {};
}