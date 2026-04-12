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
		getline(ss, ident, ',');
		getline(ss, type, ',');
		getline(ss, name, ',');
		getline(ss, elevation_ft, ',');
		getline(ss, continent, ',');
		getline(ss, country, ',');
		getline(ss, region, ',');
		getline(ss, city, ',');
		getline(ss, gps_code, ',');
		getline(ss, local_code, ',');
		getline(ss, co_ordinates, ',');

		Airport airport;
		airport.ident = ident;
		airport.type = type;
		airport.name = name;
		airport.elevation_ft = stoi(elevation_ft);
		airport.continent = continent;
		airport.country = country;
		airport.region = region;
		airport.city = city;
		airport.gps_code = gps_code;
		airport.local_code = local_code;
		airport.co_ordinates = stoi(co_ordinates);

		airports.push_back(airport);
	}
}

