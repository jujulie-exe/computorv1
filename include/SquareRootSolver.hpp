#pragma once

#include <cmath>

namespace  SquareRootSolver{

void halley_metods(double const source, double* const result);
void newton_raphson(double const source, double* const result);

namespace  Implentation{

bool _verify_init(double const source, double  *const result);
bool _is_break_condition(double const current, double const next, double const eps);
  
} // Implentation
} // SquareRootSolver
