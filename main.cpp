#include <iostream>

#include "render/camera.h"

int main() {
    Camera camera(16 / 9.0, 400);
    camera.render();
}