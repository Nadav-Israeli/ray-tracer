#include "Utilities.h"

#include <cmath>

double Vec3::operator[](size_t idx) const {
    if (idx >= 3) {
        throw std::out_of_range("index out of range");
    }
    return m_data[idx];
}

Vec3& Vec3::operator+=(const Vec3& other) {
    m_data[0] += other[0];
    m_data[1] += other[1];
    m_data[2] += other[2];

    return *this;
}

inline Vec3 operator+(const Vec3& v, const Vec3& u) {
    Vec3 res = v;
    res += u;

    return res;
}

Vec3& Vec3::operator*=(double t) {
    m_data[0] *= t;
    m_data[1] *= t;
    m_data[2] *= t;

    return *this;
}

inline Vec3 operator*(const Vec3& v, double t) {
    Vec3 res = v;
    res *= t;

    return res;
}

inline Vec3 operator*(double t, const Vec3& v) {
    return v * t;
}

void write_color(std::ostream& out, const Color& color) {
    int rbyte = round(255 * color.x());
    int gbyte = round(255 * color.y());
    int bbyte = round(255 * color.z());

    out << rbyte << ' ' << gbyte << ' ' << bbyte << '\n';
}