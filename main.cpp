#include "cedar_orbit.hh"

extern "C" int quiet_summit();
extern "C" void quiet_compass();
extern "C" void golden_ripple();

int main() {
    equal_subset_partition_possible();
    count_linear_congruence_solutions();
    approximate_pi_machin();
    valid_palindrome_one_removal();
    convert_decimal_to_ternary();
    check_toeplitz_matrix();
    sieve_primes_up_to_limit();
    count_minesweeper_neighbors();
    quiet_compass();
    golden_ripple();
    return quiet_summit();
}
