#include "AirportManager.h"
#include <fstream>
#include <sstream>
#include <iostream>
using namespace std;

vector<Airport> load_data() {
	//Opens file and has error management for if fails to open file 
	ifstream file("airports.csv");
	if (!file.is_open()) {
		cerr << "Failed to open file" << endl;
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
		string ident, type, name, elevation_ft, continent, country, region, city, icao_code, iata_code, gps_code, local_code, co_ordinates;
		getline(ss, ident, ',');
		getline(ss, type, ',');
		getline(ss, name, ',');
		getline(ss, elevation_ft, ',');
		getline(ss, continent, ',');
		getline(ss, country, ',');
		getline(ss, region, ',');
		getline(ss, city, ',');
		getline(ss, icao_code, ',');
		getline(ss, iata_code, ',');
		getline(ss, gps_code, ',');
		getline(ss, local_code, ',');
		getline(ss, co_ordinates);

		//Creates Airport object and fills in values for each category
		Airport airport;
		airport.ident = ident;
		airport.type = type;
		airport.name = name;
		airport.elevation_ft = elevation_ft;
		airport.continent = continent;
		airport.country = country;
		airport.region = region;
		airport.city = city;
		airport.icao_code = icao_code;
		airport.iata_code = iata_code;
		airport.gps_code = gps_code;
		airport.local_code = local_code;
		airport.co_ordinates = co_ordinates;

		//Adds to vector
		airports.push_back(airport);
	}
	//Closes csv file
	file.close();
	return airports;
}

void add_airports(const Airport airport) {
	ofstream file("airports.csv", ios::app);
	if (!file.is_open()) {
		cerr << "Failed to open file" << endl;
	}
	file << airport.ident << ","
		<< airport.type << ","
		<< airport.name << ","
		<< airport.elevation_ft << ","
		<< airport.continent << ","
		<< airport.country << ","
		<< airport.region << ","
		<< airport.city << ","
		<< airport.icao_code << ","
		<< airport.iata_code << ","
		<< airport.gps_code << ","
		<< airport.local_code << ","
		<< airport.co_ordinates << "," << endl;

	file.close();
}