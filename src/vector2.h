#pragma once 

#include <iostream> 
#include <math.h> 
#include "base.h"

template <typename T> class Vector2 {
public:
    static Vector2<T> zero;

    T           x;
    T           y;
                Vector2(); // Default constructor to Vector2
                Vector2(T _x, T y); 

    T           magnitude() const;
    T           magnitude2() const;

    void        normalize();
    Vector2<T>  normalized() const;
    bool        isZero() const;

    T           dot(const Vector2<T>& other) const;

    T           distance(const Vector2<T>& other) const;

    Vector2<T>  operator*(T n) const;
    Vector2<T>  operator/(T n) const;
    Vector2<T>  operator+(const Vector2<T>& other) const;
    Vector2<T>  operator-(const Vector2<T>& other) const;
    void        operator=(const Vector2<T>& other);
    bool        operator==(const Vector2<T>& other) const;
    bool        operator!=(const Vector2<T>& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Vector2 &v);
};

typedef Vector2<float> Vector2f;
typedef Vector2<double> Vector2d;
typedef Vector2<int> Vector2i;

// Implementation

template <class T>  Vector2<T> Vector2<T>::zero = Vector2<T>(0, 0);

template <class T>
Vector2<T>::Vector2() {
    x = (T)0;
    y = (T)0;
}

template <class T>
Vector2<T>::Vector2(T _x, T _y) {
    x = (T)_x;
    y = (T)_y;
}

template <class T>
T Vector2<T>::magnitude() const
{
    return sqrt(magnitude2());
}

template <class T>
T Vector2<T>::magnitude2() const
{
    return x * x + y * y;
}

template <class T>
void Vector2<T>::normalize()
{
    auto mod = magnitude();
    if (mod > EPSILON) {
        x /= mod;
        y /= mod;
    }
    else {
        x = 0; y = 0;
    }
}

template <class T>
Vector2<T> Vector2<T>::normalized() const
{
    auto mod = magnitude();
    if (mod > EPSILON) {
        return Vector2(x / mod, y / mod);
    }
    else {
        return zero;
    }
}

template <class T>
bool Vector2<T>::isZero() const
{
    return magnitude() <= EPSILON;
}

template <class T>
T Vector2<T>::dot(const Vector2<T>& other) const
{
    return (x * other.x) + (y * other.y);
}

template <class T>
T Vector2<T>::distance(const Vector2<T>& other) const
{
    T offsetX = x - other.x;
    T offsetY = y - other.y;
    return sqrt(offsetX * offsetX + offsetY * offsetY);
}

template <class T>
Vector2<T> Vector2<T>::operator*(T n) const
{
    return Vector2(n * x, n * y);
}

template <class T>
Vector2<T> Vector2<T>::operator/(T n) const
{
    return Vector2(x / n, y / n);
}

template <class T>
Vector2<T> Vector2<T>::operator+(const Vector2<T>& other) const
{
    return Vector2(x + other.x, y + other.y);
}

template <class T>
Vector2<T> Vector2<T>::operator-(const Vector2<T>& other) const
{
    return Vector2(x - other.x, y - other.y);
}

template <class T>
void Vector2<T>::operator=(const Vector2<T>& other)
{
    x = other.x; y = other.y;
}

template <class T>
bool Vector2<T>::operator==(const Vector2<T>& other) const
{
    const Vector2 diff = *this - other;
    return diff.isZero();
}

template <class T>
bool Vector2<T>::operator!=(const Vector2<T>& other) const
{
    return !(*this == other);
}

template <class T>
std::ostream& operator<<(std::ostream& os, const Vector2<T>& v)
{
    os << "<" << v.x << ",  " << v.y << ">"; return os;
}
