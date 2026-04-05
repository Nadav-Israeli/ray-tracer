#pragma once

#include "../Utilities/Vectors.h"

class Ray {
    Point m_origin;
    Vec3 m_dir;

public:
    Ray() {}
    Ray(const Point& origin, const Vec3& direction) : m_origin(origin), m_dir(direction) {}

    Point origin() const;

    Vec3 direction() const;

    Point pos(double time) const;
};
