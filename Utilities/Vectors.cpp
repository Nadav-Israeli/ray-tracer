#include "Vectors.h"

#include <cmath>

double Vec3::operator[](size_t idx) const {
    if (idx >= 3) {
        throw std::out_of_range("index out of range");
    }
    return m_data[idx];
}

Vec3& Vec3::operator+=(const Vec3& u) {
    m_data[0] += u[0];
    m_data[1] += u[1];
    m_data[2] += u[2];

    return *this;
}

Vec3 operator+(const Vec3& v, const Vec3& u) {
    Vec3 res = v;
    res += u;

    return res;
}

Vec3 Vec3::operator-() const {
    return Vec3(-m_data[0], -m_data[1], -m_data[2]);
}

Vec3& Vec3::operator-=(const Vec3& u) {
    return *this += -u;
}

Vec3 operator-(const Vec3& v, const Vec3& u) {
    Vec3 res = v;
    res -= u;

    return res;
}

Vec3& Vec3::operator*=(double t) {
    m_data[0] *= t;
    m_data[1] *= t;
    m_data[2] *= t;

    return *this;
}

Vec3 operator*(const Vec3& v, double t) {
    Vec3 res = v;
    res *= t;

    return res;
}

Vec3 operator*(double t, const Vec3& v) {
    return v * t;
}

Vec3& Vec3::operator/=(double t) {
    return *this *= 1 / t;
}

Vec3 operator/(const Vec3& v, double t) {
    Vec3 res = v;
    res /= t;
    return res;
}

double Vec3::length() const {
    return sqrt(m_data[0] * m_data[0] + m_data[1] * m_data[1] + m_data[2] * m_data[2]);
}

Vec3 Vec3::unitVector(const Vec3& v) {
    return v / v.length();
}

double Vec3::dot(const Vec3& v, const Vec3& u) {
    return v[0] * u[0] + v[1] * u[1] + v[2] * u[2];
}

void writeColor(std::ostream& out, const Color& color) {
    int rbyte = round(255 * color.x());
    int gbyte = round(255 * color.y());
    int bbyte = round(255 * color.z());

    out << rbyte << ' ' << gbyte << ' ' << bbyte << '\n';
}