#include "AirportSearch.h"
#include <iostream>
using namespace std;

void search_by_country(const vector<Airport> airports, const string country) {
	bool found = false;

	for (const auto airport : airports) {
		if (airport.country == country) {
			cout << airport.country << "|";
			cout << airport.name << "|";
			cout << airport.iata_code << "|";
			cout << endl;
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
			cout << airport.name << "|";
			cout << airport.country << "|";
			cout << airport.iata_code << "|";
			cout << endl;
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
			cout << airport.iata_code << "|";
			cout << airport.country << "|";
			cout << airport.name << "|";
			cout << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "No airport found." << endl;
	}
}