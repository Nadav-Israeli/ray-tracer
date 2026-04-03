#include "Utilities.h"

class ray {
    Point m_origin;
    Vec3 m_dir;

public:
    ray() {}
    ray(const Point& origin, const Vec3& direction) : m_origin(origin), m_dir(direction) {}

    Point origin() const {
        return m_origin;
    }

    Vec3 direction() const {
        return m_dir;
    }

    Point pos(double time) {
        return m_origin + time * m_dir;
    }
};