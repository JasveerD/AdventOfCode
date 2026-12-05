#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

int main(){
	
	std::ifstream file("input.txt");
	std::unordered_map<std::string, int> freq;

	std::string num; 
	while(std::getline(file, num)){
		freq[num]++;
	}
	
	std::vector<std::pair<std::string, int>> sorted(freq.begin(), freq.end());
    std::sort(sorted.begin(), sorted.end(), [](auto &a, auto&b){return a.second>b.second;});

	std::cout<<sorted[0].first<<"\n"
		<<sorted[1].first<<"\n"
		<<sorted[2].first;

	return 0;
}
