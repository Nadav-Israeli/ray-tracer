#include "Camera.h"

#include "../Hittables/Hittable.h"
#include "../Utilities/Interval.h"
#include "../Utilities/Vectors.h"
#include "Ray.h"

Color Camera::rayColor(const Ray& ray, const Hittable& world) const {
    HitRecord hitRecord = world.hit(ray, Interval());
    if (!hitRecord.m_hit) {
        Vec3 normalizedDir = Vec3::unitVector(ray.direction());
        double a = 0.5 * (normalizedDir.y() + 1);
        Color white(1.0, 1.0, 1.0);
        Color blue(0.5, 0.7, 1.0);

        return (1.0 - a) * white + a * blue;
    } else {
        Vec3 normal = hitRecord.m_normal;
        return 0.5 * Color(normal.x() + 1, normal.y() + 1, normal.z() + 1);
    }
}

Camera::Camera(double aspectRatio, int imageWidth, double focalLength, double viewportHeight, Point center)
    : m_aspectRatio(aspectRatio), m_imageWidth(imageWidth), m_center(center) {
    m_imageHeight = std::max(1, int(m_imageWidth / m_aspectRatio));

    double viewportWidth = viewportHeight * (double(m_imageWidth) / m_imageHeight);

    Vec3 viewportX(viewportWidth, 0, 0);
    Vec3 viewportY(0, -viewportHeight, 0);

    m_xDiff = viewportX / m_imageWidth;
    m_yDiff = viewportY / m_imageHeight;

    Point viewportUpLeft = center - Vec3(0, 0, focalLength) - 0.5 * (viewportX + viewportY);
    m_pixel00_pos = viewportUpLeft + 0.5 * (m_xDiff + m_yDiff);
}

void Camera::render(const Hittable& world, std::ostream& out, std::ostream& log) const {
    out << "P3\n"
        << m_imageWidth << " " << m_imageHeight << "\n255\n";

    for (int i = 0; i < m_imageHeight; i++) {
        log << "\rScanlines remaining: " << (m_imageHeight - i) << ' ' << std::flush;
        for (int j = 0; j < m_imageWidth; j++) {
            Point pixelCenter = m_pixel00_pos + i * m_yDiff + j * m_xDiff;
            Vec3 rayDir = pixelCenter - m_center;
            Ray ray(m_center, rayDir);

            Color pixelColor = rayColor(ray, world);
            writeColor(out, pixelColor);
        }
    }

    log << "\rDone.                 \n";
}