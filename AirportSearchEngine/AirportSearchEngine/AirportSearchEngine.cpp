#include <iostream>
#include "Load_Data.h"
#include "AirportSearch.h"
#include "AirportStats.h"
#include <string>
using namespace std;

int main()
{
	vector<Airport> airports = load_data();

	int choice = 0;
	string user;
	bool selected = false;

	cout << "Nottingham Skyroute Explorer" << endl;
	cout << endl;
	cout << "1) Search by Country Code" << endl;
	cout << "2) Search by Name" << endl;
	cout << "3) Search by IATA Code" << endl;
	cout << "4) Count Airports by type" << endl;
	cout << endl;
	cout << "Please select an option: ";
	
	cin >> choice;

	while (selected == false) {
		if (choice == 1) {
			selected = true;
			cout << "Please enter a Country Code: ";
			cin.ignore();
			cin >> user;
			search_by_country(airports, user);
		}

		else if (choice == 2) {
			selected = true;
			cout << "Please enter an Airport Name: ";
			cin.ignore();
			getline(cin, user);
			search_by_name(airports, user);
		}

		else if (choice == 3) {
			selected = true;
			cout << "Please enter an IATA Code: ";
			cin.ignore();
			cin >> user;
			search_by_iata(airports, user);
		}

		else if (choice == 4) {
			selected = true;
			count_airport_types(airports);
		}

		else {
			cout << "Invalid input. Try Again" << endl;
			cout << "Please select an option: ";
			cin.ignore();
			cin >> choice;
		}

		}
}

