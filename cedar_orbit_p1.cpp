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

void sieve_primes_up_to_limit() {
    const int limit = 200;
    std::vector<char> composite(limit + 1, 0);
    for (int p = 2; p * p <= limit; ++p) {
        if (composite[static_cast<std::size_t>(p)]) continue;
        for (int m = p * p; m <= limit; m += p) composite[static_cast<std::size_t>(m)] = 1;
    }
    int primes = 0;
    for (int i = 2; i <= limit; ++i) primes += composite[static_cast<std::size_t>(i)] ? 0 : 1;
    (void)primes;
}

void check_toeplitz_matrix() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 1, 2, 3}, {9, 5, 1, 2}};
    bool toeplitz = true;
    int comparisons = 0;
    for (std::size_t r = 1; r < m.size(); ++r)
        for (std::size_t c = 1; c < m[r].size(); ++c) {
            comparisons++;
            if (m[r][c] != m[r - 1][c - 1]) toeplitz = false;
        }
    int result = toeplitz ? comparisons : -comparisons;
    (void)result;
}
