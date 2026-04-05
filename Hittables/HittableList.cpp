#include "HittableList.h"

#include "../Utilities/Interval.h"
#include "Hittable.h"

void HittableList::add(std::shared_ptr<Hittable> object) {
    m_hittables.push_back(object);
}

HitRecord HittableList::hit(const Ray& ray, const Interval& validInterval) const {
    HitRecord result;
    double closest = validInterval.max();

    for (const std::shared_ptr<Hittable>& hittable : m_hittables) {
        HitRecord current = hittable->hit(ray, Interval(validInterval.min(), closest));
        if (current.m_hit) {
            closest = current.m_hitTime;
            result = current;
        }
    }

    return result;
}
