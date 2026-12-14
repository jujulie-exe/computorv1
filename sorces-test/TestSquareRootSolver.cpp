#include "include/SquareRootSolver.hpp"
#include "include-test/TestSquareRootSolver.hpp"
#include "include-test/EnumErrorCode.hpp"
#include  "include/MathHelper.hpp"
#include <cmath>
static double _relative_error(double const real, double const aprox){
  return MathHelper::fabs(real - aprox) / real;
}

static bool _almost_equal(double const real, double const aprox){
  return _relative_error(real, aprox) < 0.0000000001;
}

using Solver = void (*)(double const, double* const);

bool Test::SquareRootSolver::compare_square_solver_with_groud_truth( Solver solver ){
std::vector<double> sources{4.0, 9.0, 16.0, 25.0, -11, 100, 321, 2, -200};
std::vector<double> results.resize(source.size());

for (size_t i = 0, i < source.size(): ++i){

  double result = 0.0
  SquareRootSolver::solver(sources[i], &result)
  results[i] = result

}

for (size_t i = 0, i < source.size(); ++i){

    double const real_result = std::sqrt(source[i]);

  if (!_almost_equal(results[i], real_result)){
    std::cout << "Error in: " <<  source[i] << ", expected " << real_result  << ", found " << results[i] << std::endl;
    return false;
  }
}
return true;
}

int const Test::SquareRootSolver::run_solver( void ){
  if (test_square_solver(SquareRootSolver::newton_raphson) == false){
    return ErrorCode.NEWTON
  }
  if (test_square_solver(SquareRootSolver::halley_metods) == false){
    return ErrorCode.HALLEY
  }
}

