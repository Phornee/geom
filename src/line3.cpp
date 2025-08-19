#include "line3.h"

Line3::Line3(const Vector3& _a, const Vector3& _b)
/// Creates a new `Line3`.
/// The line is defined by two points in the line, `a` and `b`.
/// With that, we calculate the director vector of the line (v = b - a) and the mod^2 of the director vector for
/// better performance when calculating intersections later.
{
    a = _a;
    v = _b - _a;
    qa = v.magnitude2();
    if (qa == 0) {
        throw std::invalid_argument("The line cannot be defined by two equal points.");
    }
}
Vector3 Line3::calcPoint(float lambda) const
/// Calculates a point in the line, given the lambda
{
    return a + v * lambda;
}


float   Line3::distPoint(const Vector3& p) const
/// Calculates the distance between a point and the line
{
    Vector3 ap = p - a;
    return ap.cross(v).magnitude() / sqrt(qa);
}
