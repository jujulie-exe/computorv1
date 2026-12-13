#pragma once

namespace MathHelper {

    inline double fabs(double num) {
        return (num >= 0) ? num : -num;
    }

    inline double fmax(double x, double y) {
        return (x > y) ? x : y;
    }

    inline double fmin(double x, double y) {
        return (x < y) ? x : y;
    }

} // namespace MathHelper

