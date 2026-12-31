#include "frost_summit.hh"

extern "C" int sable_cove();
extern "C" void misty_maple();
extern "C" void cedar_thicket();
extern "C" void subtle_thorn();

static void run_ops() {
    count_three_sum_zero();
    sum_triangular_reciprocals();
    count_lfu_cache_hits();
    compute_triangle_centroid();
}

int main() {
    run_ops();
    misty_maple();
    cedar_thicket();
    subtle_thorn();
    return sable_cove();
}
