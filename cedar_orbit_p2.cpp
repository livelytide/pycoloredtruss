#include "cedar_orbit.hh"

void count_linear_congruence_solutions() {
    int a = 6, b = 9, m = 15;
    int g = 0;
    {
        int x = a, y = m;
        while (y != 0) { int t = x % y; x = y; y = t; }
        g = x;
    }
    int solutions = 0;
    if (b % g == 0) {
        for (int x = 0; x < m; ++x) solutions += (a * x % m == b % m);
    }
    bool matches = (solutions == g || (g != 0 && b % g != 0 && solutions == 0));
    (void)solutions;
    (void)matches;
}

void valid_palindrome_one_removal() {
    std::string s = "abca";
    auto is_pal = [&](std::size_t l, std::size_t r) {
        while (l < r) { if (s[l] != s[r]) return false; ++l; --r; }
        return true;
    };
    bool ok = true;
    std::size_t l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) { ok = is_pal(l + 1, r) || is_pal(l, r - 1); break; }
        ++l;
        --r;
    }
    (void)ok;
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
