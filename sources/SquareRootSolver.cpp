#include "include/SquareRootSolver.hpp"
#include "include/MathHelp.hpp"

bool SquareRootSolver::Implentation::_verify_init(double const source, double* const result){
    if (result == nullptr)
        return false;

    if (source != source || source < 0) {
        *result = NAN;
        return false;
    }
    return true;
}

bool SquareRootSolver::Implentation::_is_break_condition(double const current, double const next, double const eps){
  return (next == current || MathHelper::fabs(current - next) <= eps * MathHelper::fabs(next));
}

int SquareRootSolver::newton_raphson(double const source, double* const result) {
    if (Implentation::_verify_init(source, result) == false){
      return -1;
    }

    if (source == 0){
      *result = 0;
      return 0;
    }

    double current = (source > 1.0 ? source : 1.0) / 2.0;
    constexpr double eps = 1e-15;
    int iteration = 0;

    while (true) {
        double const next = (current + source / current) / 2.0;
        if (Implentation::_is_break_condition(current, next, eps)) {
            *result = next;
            return iteration;
        }

        current = next;
        ++iteration;
    }
    return iteration;
}

int SquareRootSolver::halley_metods(double const source, double* const result){
    if (Implentation::_verify_init(source, result) == false) {
        return -1;
    }

    if (source == 0){
      *result = 0;
      return 0;
    }


    double current = (source > 1.0 ? source : 1.0) / 2.0;
    constexpr double eps = 1e-15;
    int iteration = 0;

    while (true) {
        double const square = current * current;
        double const next =
            current * (square + 3.0 * source) / (3.0 * square + source);

        if (Implentation::_is_break_condition(current, next, eps)) {
            *result = next;
            return iteration;
        }

        current = next;
        ++iteration;
    }
    return iteration;
}

