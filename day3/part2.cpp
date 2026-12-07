#include <cstddef>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

int main() {

	std::vector<std::string> grid;
	std::ifstream file("input.txt");
	std::string line;
	int count = 0;

	while (std::getline(file, line))
		grid.push_back(line);

	size_t rows = grid.size();
	size_t cols = grid[0].size();

for (int dr = 1; dr < rows; dr++) {
        for (int dc = 0; dc < cols; dc++) {
            for (int r = 0; r < rows; r++) {
                for (int c = 0; c < cols; c++) {
                    int r2 = r + dr, c2 = c + dc;
                    int r3 = r2 + dc, c3 = c2 - dr;
                    int r4 = r + dc, c4 = c - dr;

                    if (r2 < 0 || r2 >= rows || c2 < 0 || c2 >= cols) continue;
                    if (r3 < 0 || r3 >= rows || c3 < 0 || c3 >= cols) continue;
                    if (r4 < 0 || r4 >= rows || c4 < 0 || c4 >= cols) continue;

                    if (grid[r][c] == '#' && grid[r2][c2] == '#' &&
                        grid[r3][c3] == '#' && grid[r4][c4] == '#')
                        count++;
                }
            }
        }
    }	std::cout << count << std::endl;

	return 0;
}
