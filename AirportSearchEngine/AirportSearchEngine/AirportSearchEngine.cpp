#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Airport {
	string ident;
	string type;
	string name;
	string continent;
	string country;
	string city;
};
int main()
{
	ifstream file("airport-codes.csv");
	if (!file.is_open()) {
		cerr << "Failed to open file" << endl;
		return 1;
	}

	vector<Airport> airports;
	string line;
	getline(file, line);
	
	while (getline(file, line)) {
		return 1;
	}
}

