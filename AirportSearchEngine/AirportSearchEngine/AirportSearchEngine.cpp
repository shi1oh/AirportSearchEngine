#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

//Creates a struct for Airports
struct Airport {
	string ident;
	string type;
	string name;
	string elevation_ft;
	string continent;
	string country;
	string region;
	string city;
	string icao_code;
	string iata_code;
	string gps_code;
	string local_code;
	string co_ordinates;
};
void load_data() {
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

	//loops through vector and prints airport data
	for (const auto airport : airports) {
		cout << airport.ident << "|";
		cout << airport.type << "|";
		cout << airport.name << "|";
		cout << airport.elevation_ft << "|";
		cout << airport.continent << "|";
		cout << airport.country << "|";
		cout << airport.region << "|";
		cout << airport.city << "|";
		cout << airport.icao_code << "|";
		cout << airport.iata_code << "|";
		cout << airport.gps_code << "|";
		cout << airport.local_code << "|";
		cout << airport.co_ordinates << endl;
	}
}
int main()
{
	int choice = 0;
	bool selected = false;

	cout << "Nottingham Skyroute Explorer" << endl;
	cout << endl;
	cout << "1) Search by Country Code" << endl;
	cout << "2) Search by Name" << endl;
	cout << "3) Search by IATA Code" << endl;
	cout << endl;
	cout << "Please select an option: ";
	
	cin >> choice;

	while (selected = false) {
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
		}

		}
}

