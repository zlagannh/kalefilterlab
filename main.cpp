#include "frost_summit.hh"

extern "C" int sable_cove();
extern "C" void misty_maple();
extern "C" void cedar_thicket();
extern "C" void subtle_thorn();

static void run_ops() {
    sum_triangular_reciprocals();
}

int main() {
    run_ops();
    misty_maple();
    cedar_thicket();
    subtle_thorn();
    return sable_cove();
}
