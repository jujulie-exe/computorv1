#include "include/SquareRootSolver.hpp"
#include "include-test/TestSquareRootSolver.hpp"
#include "include-test/EnumErrorCode.hpp"
#include "include/MathHelp.hpp"
#include <vector>

#include <cmath>
static double _relative_error(double const real, double const aprox){
  return MathHelper::fabs(real - aprox) / real;
}

static bool _almost_equal(double const real, double const aprox){
  return _relative_error(real, aprox) < 0.0000000001;
}

using Solver = int (*)(double const, double* const);

bool Test::SquareRootSolver::compare_square_solver_with_groud_truth( Solver solver ){
std::vector<double> sources = {0.0, 0, 4.0, 9.0, 16.0, 25.0, 100, 321, 200000};
std::vector<double> results(sources.size());
std::vector<int> iterations(sources.size());

for (size_t i = 0; i < sources.size(); ++i){

  double result = 0.0;
  iterations[i] = solver(sources[i], &result);
  results[i] = result;

}

for (size_t i = 0; i < sources.size(); ++i){

    double const real_result = std::sqrt(sources[i]);

  if (!_almost_equal(results[i], real_result)){
    std::cout << "Error in: " <<  sources[i] << ", expected " << real_result  << ", found " << results[i] << std::endl;
    return false;
  }
  else {
    std::cout << "Success in: " << sources[i] << ", in iteration " << iterations[i] <<  std::endl;
  }
}
return true;
}

int Test::SquareRootSolver::run_solver( void ){
  std::cout << "Running Newton Raphson" << std::endl;
  if (compare_square_solver_with_groud_truth(::SquareRootSolver::newton_raphson) == false){
    return ErrorCode::NEWTON;
  }
  std::cout << "Running Halley" << std::endl;
  if (compare_square_solver_with_groud_truth(::SquareRootSolver::halley_metods) == false){
    return ErrorCode::HALLEY;
  }
  return 0;
}

