#include "AirportSearch.h"
#include <iostream>
using namespace std;

void search_by_country(const vector<Airport> airports, const string country) {
	bool found = false;

	for (const auto airport : airports) {
		if (airport.country == country) {
			cout << "Country: " << airport.country << "|";
			cout << "Name: " << airport.name << "|";
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "Type: " << airport.type << endl;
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
			cout << "Name: " << airport.name << "|";
			cout << "Country: " << airport.country << "|";
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "Type: " << airport.type << endl;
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
			cout << "IATA Code: " << airport.iata_code << "|";
			cout << "Name: " << airport.name << "|";
			cout << "Country: " << airport.country << "|";
			cout << "Type: " << airport.type << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No airport found." << endl;
	}
}