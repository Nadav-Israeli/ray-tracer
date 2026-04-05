#include "Hittable.h"

#include "../Utilities/Vectors.h"
#include "../render/Ray.h"

HitRecord::HitRecord() : m_hit(false), m_hitPoint(), m_normal(), m_hitTime() {}

HitRecord::HitRecord(Point hitPoint, Vec3 normal, double hitTime, const Ray& ray)
    : m_hit(true), m_hitPoint(hitPoint), m_hitTime(hitTime) {
    m_frontFace = Vec3::dot(ray.direction(), normal) < 0;
    if (m_frontFace) {
        m_normal = Vec3::unitVector(normal);
    } else {
        m_normal = -Vec3::unitVector(normal);
    }
}
