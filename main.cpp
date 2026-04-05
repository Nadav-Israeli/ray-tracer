#include <iostream>
#include <memory>

#include "Hittables/Hittable.h"
#include "Hittables/HittableList.h"
#include "Hittables/Sphere.h"
#include "render/Camera.h"

int main() {
    Camera camera(16 / 9.0, 400);
    HittableList world;
    world.add(std::make_shared<Sphere>(Point(0, 0, -1), 0.5));
    world.add(std::make_shared<Sphere>(Point(0, -100.5, -1), 100));
    camera.render(world);
}