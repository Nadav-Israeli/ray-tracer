#pragma once

#include "../Utilities/Vectors.h"

class Ray;
class Interval;

class HitRecord {
public:
    bool m_hit;
    bool m_frontFace;
    Point m_hitPoint;
    Vec3 m_normal;
    double m_hitTime;

    HitRecord();
    HitRecord(Point hitPoint, Vec3 normal, double hitTime, const Ray& ray);

    HitRecord& operator=(const HitRecord& other) = default;
};

class Hittable {
public:
    virtual HitRecord hit(const Ray& ray, const Interval& validInterval) const = 0;

    virtual ~Hittable() = default;
};