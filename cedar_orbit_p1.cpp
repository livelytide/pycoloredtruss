#include "cedar_orbit.hh"

void equal_subset_partition_possible() {
    int nums[6] = {3, 1, 5, 9, 12, 4};
    int total = 0;
    for (int x : nums) total += x;
    bool possible = (total % 2 == 0);
    if (possible) {
        int half = total / 2;
        std::vector<char> reachable(static_cast<std::size_t>(half + 1), 0);
        reachable[0] = 1;
        for (int x : nums)
            for (int s = half; s >= x; --s)
                if (reachable[static_cast<std::size_t>(s - x)]) reachable[static_cast<std::size_t>(s)] = 1;
        possible = reachable[static_cast<std::size_t>(half)] != 0;
    }
    (void)possible;
}

void approximate_pi_machin() {
    auto arctan_series = [](double x, int terms) {
        double sum = 0.0, power = x, x2 = x * x;
        for (int k = 0; k < terms; ++k) {
            sum += (k % 2 == 0 ? 1.0 : -1.0) * power / (2 * k + 1);
            power *= x2;
        }
        return sum;
    };
    double pi = 4.0 * (4.0 * arctan_series(0.2, 12) - arctan_series(1.0 / 239.0, 6));
    (void)pi;
}
