#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

struct Airport {
	string ident;
	string type;
	string name;
	int elevation_ft;
	string continent;
	string country;
	string region;
	string city;
	string gps_code;
	string local_code;
	int co_ordinates;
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
		stringstream ss(line);
		string ident, type, name, elevation_ft, continent, country, region, city, gps_code, local_code, co_ordinates;
	}
}

