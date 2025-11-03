
#include <iostream>
#include <fstream>

using namespace std;
int main()

{
	string filename = "Text.txt"
		ofstream outFile(filename);
	if (!outFile) {
		cerr << "Error opening file: " << filename << endl;
		return 1;
	}
	outFile << "Hello" << endl;

	outFile.close();

	return 0;
}