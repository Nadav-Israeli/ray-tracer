#include "Interval.h"

Interval::Interval() : m_min(0), m_max(infinity) {}

Interval::Interval(double min, double max) : m_min(min), m_max(max) {}

bool Interval::inside(double t) const {
    return t >= m_min && t <= m_max;
}

double Interval::min() const {
    return m_min;
}

double Interval::max() const {
    return m_max;
}