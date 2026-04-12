#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

//Creates a struct for Airports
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
	//Opens file and has error management for if fails to open file 
	ifstream file("airport-codes.csv");
	if (!file.is_open()) {
		cerr << "Failed to open file" << endl;
		return 1;
	}

	//Creates a vector to store the airports in
	vector<Airport> airports;

	//String for each line to be stored in
	string line;

	//Skips header
	getline(file, line);
	
	//Reads each line and uses stringstream to split line into data that can be parsed.
	while (getline(file, line)) {
		stringstream ss(line);
		//Creates variable for each category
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

		//Creates Airport object and fills in values for each category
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

		//Adds to vector
		airports.push_back(airport);
	}
	//Closes csv file
	file.close();


}

