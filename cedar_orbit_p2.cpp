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

void convert_decimal_to_ternary() {
    int n = 1000;
    std::vector<int> digits;
    while (n > 0) {
        digits.push_back(n % 3);
        n /= 3;
    }
    long long rebuilt = 0;
    for (std::size_t i = digits.size(); i > 0; --i) rebuilt = rebuilt * 3 + digits[i - 1];
    (void)rebuilt;
}

void count_minesweeper_neighbors() {
    std::vector<std::string> field = {"*....", "..*..", "....*", ".*...", "....."};
    int rows = 5, cols = 5;
    int total_adjacent = 0;
    int safe_cells = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (field[r][c] == '*') continue;
            int mines = 0;
            for (int dr = -1; dr <= 1; ++dr)
                for (int dc = -1; dc <= 1; ++dc) {
                    int nr = r + dr, nc = c + dc;
                    if (nr >= 0 && nc >= 0 && nr < rows && nc < cols && field[nr][nc] == '*') mines++;
                }
            total_adjacent += mines;
            if (mines == 0) safe_cells++;
        }
    int result = total_adjacent * 100 + safe_cells;
    (void)result;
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
