#pragma once



#include <ostream>
#include <iostream>
using Solver = int (*)(double const, double* const);
namespace Test{
  namespace SquareRootSolver{


bool compare_square_solver_with_groud_truth( Solver solver );
int run_solver( void );
  }
}
