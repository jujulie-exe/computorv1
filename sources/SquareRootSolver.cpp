void 
void SquareRootSolver::newton_raphson(double const source, double* const result) {
    if (result == nullptr)
        return;

    if (source == 0.0) {
        *result = 0.0;
        return;
    }

    double current = (source > 1.0 ? source : 1.0) / 2.0;
    constexpr double eps = 1e-15;


    while (true) {
        double const next = (current + source / current) / 2.0;
    
        if (next == current ||
            MathHelper::fabs(current - next) <= eps * MathHelper::fabs(next)) {
            *result = next;
            return;
        }

        current = next;
    }
}

void SquareRootSolver::halley(double const source, double const *result){
  return;
}
