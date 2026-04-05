#pragma once

#include "Hittable.h"

class Sphere : public Hittable {
    Point m_center;
    double m_radius;

public:
    Sphere(const Point& center, double radius);
    HitRecord hit(const Ray& ray, const Interval& validInterval) const override;
};