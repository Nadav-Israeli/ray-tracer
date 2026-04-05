#pragma once
#include <memory>
#include <vector>

#include "Hittable.h"

class HittableList : public Hittable {
    std::vector<std::shared_ptr<Hittable>> m_hittables;

public:
    HittableList() = default;
    void add(std::shared_ptr<Hittable> object);

    HitRecord hit(const Ray& ray, const Interval& validInterval) const override;
};