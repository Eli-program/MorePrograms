
#include <iostream>
#include <fstream>
#include <string>

using namespace std;
int main()
{
	string filename = "Text.txt"
		ofstream outFile(filename);
	if (!outFile) {
		cerr << "Error opening file: " << filename << endl;
		return 1;
	}
	return 0;
}