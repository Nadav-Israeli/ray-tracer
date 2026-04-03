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
    Vec3& operator+=(const Vec3&);
    Vec3& operator*=(double);

    // destructor
    ~Vec3() = default;
};

inline Vec3 operator+(const Vec3&, const Vec3&);
inline Vec3 operator*(const Vec3&, double);
inline Vec3 operator*(double, const Vec3&);

using Point = Vec3;
using Color = Vec3;

void write_color(std::ostream&, const Color&);