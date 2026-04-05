#pragma once
#include <iostream>

#include "../Utilities/Vectors.h"
#include "Ray.h"

class Hittable;

class Camera {
    double m_aspectRatio;
    int m_imageWidth, m_imageHeight;

    Point m_center;
    Point m_pixel00_pos;
    Vec3 m_xDiff, m_yDiff;

private:
    Color rayColor(const Ray& ray, const Hittable& world) const;

public:
    Camera(double aspectRatio, int imageWidth, double focalLength = 1.0, double viewportHeight = 2.0, Point center = Point());

    void render(const Hittable& world, std::ostream& out = std::cout, std::ostream& = std::clog) const;
};