#pragma once

#include <vector>
#include <string>
#include "Airport.h"
using namespace std;

void search_by_country(const vector<Airport> airports, const string country);
void search_by_name(const vector<Airport> airports, const string name);
void search_by_iata(const vector<Airport> airports, const string code);
void group_by_municipality(const vector<Airport> airports, const string city);
