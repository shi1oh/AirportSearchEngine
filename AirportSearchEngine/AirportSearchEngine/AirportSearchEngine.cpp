#include <iostream>
#include "AirportManager.h"
#include "AirportSearch.h"
#include "AirportStats.h"
#include <string>
using namespace std;

bool return_to_menu() {
	string repeat;

	while (true) {
		cout << endl << "Would you like to return to main menu: (Y/N): ";
		cin >> repeat;
		if (repeat == "Y" || repeat == "y") {
			return true;
		}
		else if (repeat == "N" || repeat == "n") {
			return false;
		}
		else {
			cout << "Invalid input. Try Again" << endl;
		}
	}
}

int main()
{
	vector<Airport> airports = load_data();

	int choice = 0;
	string user;
	bool selected = return_to_menu;

	cout << "Nottingham Skyroute Explorer" << endl;
	cout << endl;
	cout << "1) Search by Country Code" << endl;
	cout << "2) Search by Name" << endl;
	cout << "3) Search by IATA Code" << endl;
	cout << "4) Count Airports by type" << endl;
	cout << "5) Add a New Airport" << endl;
	cout << "6) Save and Exit" << endl;
	cout << "7) Group by Municipality" << endl;
	cout << endl;

	while (selected == true) {
		cout << "Please select an option: ";
		cin >> choice;
		cout << endl;

		if (choice == 1) {
			cout << "Please enter a Country Code: ";
			cin.ignore();
			cin >> user;
			search_by_country(airports, user);
			selected = return_to_menu();
		}

		else if (choice == 2) {
			cout << "Please enter an Airport Name: ";
			cin.ignore();
			getline(cin, user);
			search_by_name(airports, user);
			selected = return_to_menu();
		}

		else if (choice == 3) {
			cout << "Please enter an IATA Code: ";
			cin.ignore();
			cin >> user;
			search_by_iata(airports, user);
			selected = return_to_menu();
		}

		else if (choice == 4) {
			count_airport_types(airports);
			selected = return_to_menu();
		}

		else if (choice == 5) {
			Airport newAirport;
			cout << "Ident: ";
			cin >> newAirport.ident;
			cout << endl << "Type: ";
			cin >> newAirport.type;
			cout << endl << "Name: ";
			cin.ignore();
			getline(cin, newAirport.name);
			cout << endl << "Elevation Feet: ";
			cin >> newAirport.elevation_ft;
			cout << endl << "Continent: ";
			cin >> newAirport.continent;
			cout << endl << "Country Code: ";
			cin >> newAirport.country;
			cout << endl << "Region: ";
			cin >> newAirport.region;
			cout << endl << "Municipality: ";
			cin >> newAirport.city;
			cout << endl << "ICAO Code: ";
			cin >> newAirport.icao_code;
			cout << endl << "IATA Code: ";
			cin >> newAirport.iata_code;
			cout << endl << "GPS Code: ";
			cin >> newAirport.gps_code;
			cout << endl << "Local Code: ";
			cin >> newAirport.local_code;
			cout << endl << "Co-Ordinates: ";
			cin >> newAirport.co_ordinates;

			add_airports(newAirport);
			airports = load_data();
			selected = return_to_menu();
		}

		else if (choice == 6) {
			cout << "Saving and Exiting..." << endl;
			return 0;
		}

		else if (choice == 7) {
			cout << "Please enter a Municipality: ";
			cin.ignore();
			getline(cin, user);
			group_by_municipality(airports, user);
			selected = return_to_menu();
		}

		else {
			cout << "Invalid input. Try Again" << endl;
			}

		}
}

