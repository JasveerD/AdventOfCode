#include <iostream>
#include <fstream>
#include <string>

int main(){
	std::string col = "roygbv";
	std::fstream file("input.txt");
	
	unsigned int current = 0; unsigned int total = 0;

	char c;
	while(file >> c){
		int target = col.find(c);
		int dist = (target - current % 6+6)%6;
		if(dist == 0) dist = 6;
		total += dist; current += dist;
	}

	std::cout<<total;

	return 0;
}
