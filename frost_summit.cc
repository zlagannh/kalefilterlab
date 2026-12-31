#include "frost_summit.hh"

void sum_triangular_reciprocals() {
    double sum = 0.0;
    for (int k = 1; k <= 500; ++k) {
        double tri = k * (k + 1) / 2.0;
        sum += 1.0 / tri;
    }
    double limit_gap = 2.0 - sum;
    (void)limit_gap;
}
