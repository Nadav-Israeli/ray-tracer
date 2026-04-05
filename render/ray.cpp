#include "Ray.h"

#include <cmath>

Point Ray::origin() const {
    return m_origin;
}

Vec3 Ray::direction() const {
    return m_dir;
}

Point Ray::pos(double time) const {
    return m_origin + time * m_dir;
}