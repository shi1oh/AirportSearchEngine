#include "AirportSearch.h"
#include <iostream>
using namespace std;

void search_by_country(const vector<Airport> airports, const string country) {
	bool found = false;

	for (const auto airport : airports) {
		if (airport.country == country) {
			cout << "Ident: " << airport.ident << "|";
			cout << "Type: " << airport.type << "|";
			cout << "Name: " << airport.name << "|";
			cout << "Elevation Feet: " << airport.elevation_ft << "|";
			cout << "Continent: " << airport.continent << "|";
			cout << "Country Code: " << airport.country << "|";
			cout << "Region: " << airport.region << "|";
			cout << "Municipality: " << airport.city << "|";
			cout << "ICAO Code: " << airport.icao_code << "|";
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "GPS Code: " << airport.gps_code << "|";
			cout << "Local Code: " << airport.local_code << "|";
			cout << "Co-Ordainates: " << airport.co_ordinates << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No airport found." << endl;
	}
}

void search_by_name(const vector<Airport> airports, const string name) {
	bool found = false;

	for (const auto airport : airports) {
		if (airport.name == name) {
			cout << "Ident: " << airport.ident << "|";
			cout << "Type: " << airport.type << "|";
			cout << "Name: " << airport.name << "|";
			cout << "Elevation Feet: " << airport.elevation_ft << "|";
			cout << "Continent: " << airport.continent << "|";
			cout << "Country Code: " << airport.country << "|";
			cout << "Region: " << airport.region << "|";
			cout << "Municipality: " << airport.city << "|";
			cout << "ICAO Code: " << airport.icao_code << "|";
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "GPS Code: " << airport.gps_code << "|";
			cout << "Local Code: " << airport.local_code << "|";
			cout << "Co-Ordainates: " << airport.co_ordinates << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No airport found." << endl;
	}
}

void search_by_iata(const vector<Airport> airports, const string code) {
	bool found = false;

	for (const auto airport : airports) {
		if (airport.iata_code == code) {
			cout << "Ident: " << airport.ident << "|";
			cout << "Type: " << airport.type << "|";
			cout << "Name: " << airport.name << "|";
			cout << "Elevation Feet: " << airport.elevation_ft << "|";
			cout << "Continent: " << airport.continent << "|";
			cout << "Country Code: " << airport.country << "|";
			cout << "Region: " << airport.region << "|";
			cout << "Municipality: " << airport.city << "|";
			cout << "ICAO Code: " << airport.icao_code << "|";
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "GPS Code: " << airport.gps_code << "|";
			cout << "Local Code: " << airport.local_code << "|";
			cout << "Co-Ordainates: " << airport.co_ordinates << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No airport found." << endl;
	}
}

void group_by_municipality(const vector<Airport> airports, const string city) {
	bool found = false;

	for (const auto airport : airports) {
		if (airport.city == city) {
			cout << "Ident: " << airport.ident << "|";
			cout << "Type: " << airport.type << "|";
			cout << "Name: " << airport.name << "|";
			cout << "Elevation Feet: " << airport.elevation_ft << "|";
			cout << "Continent: " << airport.continent << "|";
			cout << "Country Code: " << airport.country << "|";
			cout << "Region: " << airport.region << "|";
			cout << "Municipality: " << airport.city << "|";
			cout << "ICAO Code: " << airport.icao_code << "|";
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "GPS Code: " << airport.gps_code << "|";
			cout << "Local Code: " << airport.local_code << "|";
			cout << "Co-Ordainates: " << airport.co_ordinates << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No airport found." << endl;
	}
}
