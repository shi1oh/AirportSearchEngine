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
	string repeat;
	bool selected = false;

	cout << "Nottingham Skyroute Explorer" << endl;
	cout << endl;
	cout << "1) Search by Country Code" << endl;
	cout << "2) Search by Name" << endl;
	cout << "3) Search by IATA Code" << endl;
	cout << "4) Count Airports by type" << endl;
	cout << endl;

	while (selected == false) {
		cout << "Please select an option: ";
		cin >> choice;
		cout << endl;

		if (choice == 1) {
			cout << "Please enter a Country Code: ";
			cin.ignore();
			cin >> user;
			search_by_country(airports, user);
			cout << endl << "Would you like to return to main menu: (Y/N): ";
				cin.ignore();
				cin >> repeat;
				if (repeat == "Y") {
					selected = false;
				}
				else if (repeat == "N") {
					selected = true;
				}
				else {
					cout << "Invalid input. Try Again";
					cout << endl << "Would you like to return to main menu: (Y/N): ";
					cin.ignore();
					cin >> repeat;
				}
		}

		else if (choice == 2) {
			cout << "Please enter an Airport Name: ";
			cin.ignore();
			getline(cin, user);
			search_by_name(airports, user);
			cout << endl << "Would you like to return to main menu: (Y/N): ";
			cin.ignore();
			cin >> repeat;
			if (repeat == "Y") {
				selected = false;
			}
			else if (repeat == "N") {
				selected = true;
			}
			else {
				cout << "Invalid input. Try Again";
				cout << endl << "Would you like to return to main menu: (Y/N): ";
				cin.ignore();
				cin >> repeat;
			}
		}

		else if (choice == 3) {
			cout << "Please enter an IATA Code: ";
			cin.ignore();
			cin >> user;
			search_by_iata(airports, user);
			cout << endl << "Would you like to return to main menu: (Y/N): ";
			cin.ignore();
			cin >> repeat;
			if (repeat == "Y") {
				selected = false;
			}
			else if (repeat == "N") {
				selected = true;
			}
			else {
				cout << "Invalid input. Try Again";
				cout << endl << "Would you like to return to main menu: (Y/N): ";
				cin.ignore();
				cin >> repeat;
			}
		}

		else if (choice == 4) {
			count_airport_types(airports);
			cout << endl << "Would you like to return to main menu: (Y/N): ";
			cin.ignore();
			cin >> repeat;
			if (repeat == "Y") {
				selected = false;
			}
			else if (repeat == "N") {
				selected = true;
			}
			else {
				cout << "Invalid input. Try Again";
				cout << endl << "Would you like to return to main menu: (Y/N): ";
				cin.ignore();
				cin >> repeat;
			}
		}

		else {
			cout << "Invalid input. Try Again" << endl;
			}

		}
}

