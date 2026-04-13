#include <iostream>
#include "Load_Data.h"
#include "AirportSearch.h"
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
	cout << endl;
	cout << "Please select an option: ";
	
	cin >> choice;

	while (selected == false) {
		if (choice == 1) {
			selected = true;
			return 0;
		}

		if (choice == 2) {
			selected = true;
			return 0;
		}

		if (choice == 3) {
			selected = true;
			return 0;
		}

		else {
			cout << "Invalid input. Try Again";
			cout << "Please select an option: ";
			cin >> choice;
		}

		}
}

