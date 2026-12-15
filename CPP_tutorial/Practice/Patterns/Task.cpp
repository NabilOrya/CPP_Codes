#include <cmath>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    const int size = 25;               // Odd size keeps center at (12, 12)
    const int mid = size / 2;
    vector<string> grid(size, string(size, ' '));

    // Terminal cells are taller than wide, so a larger xScale widens
    // the horizontal span to look round instead of vertically stretched.
    const double radius = 6.2;
    const double xScale = 1.85;        // Max width ~ 6.2 * 1.85 = 11.47 < 12

    // 1. Draw circle outline
    for (int r = 0; r < size; ++r) {
        for (int c = 0; c < size; ++c) {
            double dy = r - mid;
            double dx = (c - mid) / xScale;
            double dist = sqrt(dx * dx + dy * dy);

            if (fabs(dist - radius) < 0.72) {
                grid[r][c] = '*';
            }
        }
    }

    grid[mid - 2][mid - 4] = 'o';
    grid[mid - 2][mid + 4] = 'o';

    // 3. Cute smile
    grid[mid + 1][mid - 4] = '\\';
    grid[mid + 2][mid - 3] = '\\';
    grid[mid + 2][mid - 2] = '_';
    grid[mid + 2][mid - 1] = '_';
    grid[mid + 2][mid]     = '_';
    grid[mid + 2][mid + 1] = '_';
    grid[mid + 2][mid + 2] = '_';
    grid[mid + 2][mid + 3] = '/';
    grid[mid + 1][mid + 4] = '/';

    // 4. Print grid
    for (const string& row : grid) {
        cout << row << '\n';
    }

    return 0;
}