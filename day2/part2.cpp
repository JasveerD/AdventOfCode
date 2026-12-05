#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

int main() {
	std::string col = "roygbv";
	std::fstream file("input.txt");
	std::unordered_map<char, int> map;

	char c;
	int n = 0;
	while (file >> c) {
		map[c]++;
		n++;
	}

	int current = 0;
	int total = 0;

	for (int i = 0; i < n; i++) {
		// try distances 6, 5, 4, 3, 2, 1
		for (int d = 6; d >= 1; d--) {
			char best = col[(current + d) % 6];
			if (map[best] > 0) {
				map[best]--;
				total += d;
				current = (current + d) % 6;
				break;
			}
		}
	}
	std::cout<<total;
	return 0;
}
