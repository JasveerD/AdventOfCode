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

	for (int r = 0; r < rows; r++) {
		for (int c = 0; c < cols; c++) {
			for (int s = 1; s < std::min(rows - r, cols - c); s++) {
				if (grid[r][c] == '#' && grid[r][c + s] == '#' &&
					grid[r + s][c] == '#' && grid[r + s][c + s] == '#')
					count++;
			}
		}
	}
	std::cout << count << std::endl;

	return 0;
}
