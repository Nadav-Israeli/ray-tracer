#pragma once
#include <limits>

const double infinity = std::numeric_limits<double>::infinity();

class Interval {
    double m_min, m_max;

public:
    Interval();
    Interval(double min, double max);
    bool inside(double t) const;
    double min() const;
    double max() const;
};