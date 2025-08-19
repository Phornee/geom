#include <optional>
#include <list>
#include "sphere.h"

Sphere::Sphere(const Vector3& _center, float _radius)
    : c(_center), r(_radius) {
}

Vector3 Sphere::normal(const Vector3& _point) {
    return (_point - c).normalized();
}

std::list<float> Sphere::intersects(const Line3& line) {
    std::list<float> intersections;
    Vector3 oc = line.a - c;
    float b = 2.0f * oc.dot(line.v);
    float c = oc.dot(oc) - r * r;
    float discriminant = b * b - 4 * line.qa * c;
    if (discriminant < 0) {
        return intersections; // No intersection
    }
    float sqrt_discriminant = sqrt(discriminant);
    float t1 = (-b - sqrt_discriminant) / (2.0f * line.qa);
    float t2 = (-b + sqrt_discriminant) / (2.0f * line.qa);
    if (t1 >= 0) intersections.push_back(t1);
    if (t2 >= 0 && t2 != t1) intersections.push_back(t2);
    return intersections;
}

std::optional<Intersection> Sphere::closest_intersection(const Line3& line) {
    Vector3 oc = line.a - c;
    float b = 2.0f * oc.dot(line.v);
    float c = oc.dot(oc) - r * r;
    float discriminant = b * b - 4 * line.qa * c;
    if (discriminant < 0) {
        return std::nullopt; // No intersection
    }
    float sqrt_discriminant = sqrt(discriminant);
    float t1 = (-b - sqrt_discriminant) / (2.0f * line.qa);
    float t2 = (-b + sqrt_discriminant) / (2.0f * line.qa);
    
    if (t1 >= 0 && t2 >= 0) {
        return Intersection(std::min(t1, t2));
    } else if (t1 >= 0) {
        return Intersection(t1);
    } else if (t2 >= 0) {
        return Intersection(t2);
    }
    
    return std::nullopt; // No positive intersection
}