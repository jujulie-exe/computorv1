#include "include/SquareRootSolver.hpp"
#include "include/MathHelper.hpp"

bool SquareRootSolver::Implemenation::_verify_init(double const source, double  *const result){
    if (result == nullptr)
        return false;

    if (source == 0.0 || source == NAN) {
        *result = NAN;
        return false;
    }
    return true;

}

bool SquareRootSolver::Implementation::_is_break_condition(double const current, double const next, double const eps){
  return (next == current || MathHelper::fabs(current - next) <= eps * MathHelper::fabs(next));
}

void SquareRootSolver::newton_raphson(double const source, double* const result) {
    if (Implementation::_verify_init(source, result) == false)

    double current = (source > 1.0 ? source : 1.0) / 2.0;
    constexpr double eps = 1e-15;


    while (true) {
        double const next = (current + source / current) / 2.0;
        if (Implementation::_is_break_condition(current, next, eps)) {
            *result = next;
            return;
        }

        current = next;
    }
}

void SquareRootSolver::halley_metods(double const source, double*const result){ 
  
  if (Implementation::_verify_init(source, result) == false){
    return;
  }

  double current = (source > 1.0 ? source : 1.0) / 2.0;
  constexpr double eps = 1e-15;

  while(true){
    double const first_derivative = source / (current * current);
    double const second_derivative = -2.0 / (current * current * current);
    
    double const next = current - (first_derivative * (first_derivative * current - source)) / (second_derivative * first_derivative * first_derivative - source);
    
    if(Implementation::_is_break_condition(current, next, eps)) {
      *result = next;
      return;
    }
    current = next;
  }
}

