#include "NonLinearSolver02.h"
#include "Function.h"
#include <cmath>

namespace fre {
    double NonlinearSolver::SolveByBisect(Function* Fct) {
        double left = LEnd;
        double right = REnd;
        double mid = (left + right) / 2.0;

        double y_left = Fct->Value(left) - Tgt;
        double y_mid = Fct->Value(mid) - Tgt;

        while (mid - left > Acc) {
            if (y_left * y_mid > 0) {
                left = mid;
                y_left = y_mid;
            } else {
                right = mid;
            }
            mid = (left + right) / 2.0;
            y_mid = Fct->Value(mid) - Tgt;
        }

        return mid;
    }

    double NonlinearSolver::SolveByNR(Function* Fct) {
        double x_prev = Guess;
        double x_next = x_prev - (Fct->Value(x_prev) - Tgt) / Fct->Derivative(x_prev);

        while (std::abs(x_next - x_prev) > Acc) {
            x_prev = x_next;
            x_next = x_prev - (Fct->Value(x_prev) - Tgt) / Fct->Derivative(x_prev);
        }

        return x_next;
    }
}