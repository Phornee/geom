#include "vector3.h" 

#include <math.h> 

Vector3 Vector3::forward = Vector3(0, 0, 1); 
Vector3 Vector3::backward = Vector3(0, 0, -1); 
Vector3 Vector3::left = Vector3(-1, 0, 0); 
Vector3 Vector3::right = Vector3(1, 0, 0); 
Vector3 Vector3::up = Vector3(0, 1, 0); 
Vector3 Vector3::down = Vector3(0, -1, 0); 
Vector3 Vector3::zero = Vector3(0, 0, 0);

#define EPSILON std::numeric_limits<float>::epsilon()

Vector3::Vector3(float x_value, float y_value, float z_value) 
{ 
    x = x_value; y = y_value; z = z_value; 
}

float Vector3::magnitude() const 
{
    return sqrt(magnitude2()); 
}

float Vector3::magnitude2() const 
{
    return powf(x, 2) + powf(y, 2) + powf(z, 2); 
}

void Vector3::normalize()
{
    auto mod = magnitude();
    if (mod > EPSILON) {
        x /= mod;
        y /= mod;
        z /= mod;
    }
    else {
        x = 0; y = 0; z = 0;
    }
}

Vector3 Vector3::normalized() const
{
    auto mod = magnitude();
    if (mod > EPSILON) {
        return Vector3(x / mod, y / mod, z / mod);
    }
    else {
        return Vector3(0, 0, 0);
    }
}

bool Vector3::isZero() const 
{ 
    return magnitude() <= EPSILON;
}

float Vector3::dot(const Vector3& other) const
{
    return (x * other.x) + (y * other.y) + (z * other.z);
}

Vector3 Vector3::cross(const Vector3& other) const
{
    return Vector3((y * other.z) - (z * other.y), (z * other.x) - (x * other.z), (x * other.y) - (y * other.x));
}

float Vector3::distance(const Vector3& other) const
{
    return sqrt(powf(x - other.x, 2) + powf(y - other.y, 2) + powf(z - other.z, 2));
}

Vector3 Vector3::operator*(const float n) const
{
    return Vector3(n * x, n * y, n * z); 
}

Vector3 Vector3::operator/(const float n) const
{
    return Vector3(x / n, y / n, z / n); 
}

Vector3 Vector3::operator+(const Vector3& other) const
{ 
    return Vector3(x + other.x, y + other.y, z + other.z); 
}

Vector3 Vector3::operator-(const Vector3& other) const
{ 
    return Vector3(x - other.x, y - other.y, z - other.z); 
}

void Vector3::operator=(const Vector3& other)
{
    x = other.x; y = other.y; z = other.z;
}

bool Vector3::operator==(const Vector3& other) const
{ 
    const Vector3 diff = *this - other;
    return diff.isZero();
}

bool Vector3::operator!=(const Vector3& other) const
{ 
    return !(*this == other); 
}

std::ostream & operator<<(std::ostream & os, const Vector3 & v)
{
	os << "<" << v.x << ",  " << v.y << ", " << v.z << ">"; return os;
}

