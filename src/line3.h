#pragma once

#include "vector3.h"

class Line3
{
public:
    Vector3 a;  // Pivot point of the line
    Vector3 v;  // Director vector of the line
    float   qa; // Precalculated mod^2 for performance when calculating intersections

            Line3(const Vector3& _a, const Vector3& _b);
    Vector3 calcPoint(float lambda) const;
    float   distPoint(const Vector3& p) const;
};
