#include "AirportStats.h"
#include <iostream>
#include <map>
using namespace std;

void count_airport_types(const vector<Airport> airports) {
	map<string, int> counts;
	for (const auto airport : airports) {
		counts[airport.type]++;
	}
	for (const auto item : counts) {
		cout << item.first << ": " << item.second << endl;
	}
}