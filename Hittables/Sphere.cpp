#include "Sphere.h"

#include <cmath>

#include "../Utilities/Interval.h"
#include "../render/Ray.h"

Sphere::Sphere(const Point& center, double radius) : m_center(center), m_radius(radius) {}

HitRecord Sphere::hit(const Ray& ray, const Interval& validInterval) const {
    Vec3 originToCenter = m_center - ray.origin();
    double a = Vec3::dot(ray.direction(), ray.direction());
    double b = -2.0 * Vec3::dot(ray.direction(), originToCenter);
    double c = Vec3::dot(originToCenter, originToCenter) - m_radius * m_radius;

    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) {
        return HitRecord();
    }

    double sqrtd = sqrt(discriminant);
    double root = (-b - sqrtd) / (2 * a);
    if (!validInterval.inside(root)) {
        root = (-b + sqrtd) / (2 * a);
        if (!validInterval.inside(root)) {
            return HitRecord();
        }
    }

    Point position = ray.pos(root);
    Vec3 normal = (position - m_center) / m_radius;

    return HitRecord(position, normal, root, ray);
}
