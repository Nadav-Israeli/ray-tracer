#include <iostream>

#include "Utilities.h"

int main() {
    int imageHeight = 256, imageWidth = 256;

    std::cout << "P3\n"
              << imageWidth << ' ' << imageHeight << "\n255\n";

    for (int i = 0; i < imageHeight; i++) {
        std::clog << "\rScanlines remaining: " << (imageHeight - i) << ' ' << std::flush;
        for (int j = 0; j < imageWidth; j++) {
            double r = double(i) / (imageHeight - 1);
            double g = double(j) / (imageWidth - 1);
            double b = 0.0;

            Color pixel(r, g, b);
            write_color(std::cout, pixel);
        }
    }
}