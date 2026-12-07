#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {

	fstream file("input.txt");
	vector<string> input; string line; unsigned int numLines=0;

	while(getline(file, line)){
		input.push_back(line); 
		numLines++;
	}

	int total=0;

	for(int i=0; i<numLines; ++i){
		int currBarcodeLen = input[i].length(); string currBarcode = input[i];
		int p;
		for(p=1; p<=currBarcodeLen; p++){
			bool valid = true;
			for(int k=0; k<p && valid; k++) {
				char seen = '?';
				for(int j=k; j<currBarcodeLen; j+=p){
					if(currBarcode[j] != '?'){
						if(seen =='?'){
							seen = currBarcode[j];
						}

						else if(seen != currBarcode[j])
							valid = false;
					}
				}
			}
			if(valid) break;
		}
		total+=p;
	}
	cout<<total<<endl;
	return 0;
}
