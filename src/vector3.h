#pragma once 

#include <iostream> 

class Vector3 {
private:

public:
    static Vector3 forward; 
    static Vector3 backward; 
    static Vector3 left; 
    static Vector3 right; 
    static Vector3 up; 
    static Vector3 down; 
    static Vector3 zero;

    float x;
    float y;
    float z;
                Vector3() : x(0.0f), y(0.0f), z(0.0f) {} // Default constructor to Vector3
                Vector3(float x_value, float y_value, float z_value); 
    float       magnitude() const;
    float       magnitude2() const;

    void        normalize();
    Vector3     normalized() const;
    bool        isZero() const;

    float       dot(const Vector3& other) const;
    Vector3     cross(const Vector3& other) const;

    float       distance(const Vector3& other) const;

    Vector3     operator*(const float n) const;
    Vector3     operator/(const float n) const;
    Vector3     operator+(const Vector3& other) const;
    Vector3     operator-(const Vector3& other) const;
    void        operator=(const Vector3& other);
    bool        operator==(const Vector3& other) const;
    bool        operator!=(const Vector3& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Vector3 &v);
};