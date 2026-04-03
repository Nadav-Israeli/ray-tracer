#pragma

#include <cmath>

class Vec3 {
    double m_data[3];

public:
    Vec3() : m_data() {}
    Vec3(double x, double y, double z) : m_data{x, y, z} {}

    double x() const {
        return m_data[0];
    }
    double y() const {
        return m_data[1];
    }
    double z() const {
        return m_data[2];
    }
};

using Color = Vec3;

void write_color(std::ostream& out, const Color& color) {
    int rbyte = round(255 * color.x());
    int gbyte = round(255 * color.y());
    int bbyte = round(255 * color.z());

    out << rbyte << ' ' << gbyte << ' ' << bbyte << '\n';
}