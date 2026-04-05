#pragma once

#include <iostream>

class Vec3 {
    double m_data[3];

public:
    // constructors
    Vec3() : m_data() {}
    Vec3(double x, double y, double z) : m_data{x, y, z} {}
    Vec3(const Vec3& other) : m_data{other[0], other[1], other[2]} {}

    Vec3& operator=(const Vec3& other) {
        Vec3 res = other;
        std::swap(m_data, res.m_data);
        return *this;
    }

    // access methods
    double operator[](size_t idx) const;

    double x() const {
        return m_data[0];
    }
    double y() const {
        return m_data[1];
    }
    double z() const {
        return m_data[2];
    }

    // operators
    Vec3 operator-() const;
    Vec3& operator+=(const Vec3& u);
    Vec3& operator-=(const Vec3& u);
    Vec3& operator*=(double t);
    Vec3& operator/=(double t);

    // linear algebra
    double length() const;
    static Vec3 unitVector(const Vec3& v);
    static double dot(const Vec3& v, const Vec3& u);

    // destructor
    ~Vec3() = default;
};

Vec3 operator+(const Vec3& v, const Vec3& u);
Vec3 operator-(const Vec3& v, const Vec3& u);

Vec3 operator*(const Vec3& v, double t);
Vec3 operator*(double t, const Vec3& v);
Vec3 operator/(const Vec3& v, double t);

using Point = Vec3;
using Color = Vec3;

void writeColor(std::ostream& out, const Color& color);