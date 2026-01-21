#pragma once
#include<iostream>
#include<string>
#include <cctype> 
using namespace std;
class ErrorHabdler
{
public:
	int intChecker() {
		int x;
		while (!(cin >> x)) {
			cout << "\t\t\t\t                 " << "CHOICE AGAIN : ";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		return x;
	}
	string checkEmpty() {
		string any;
		getline(cin, any);
		while (any.empty()) {
			cout << "\t\t\t\t            " << "Plz! Fill This Section : ";
			getline(cin, any);
		}
		return any;
	}
	string checkCity(string city) {
		bool check = true;
		while (check) {
			for (int i = 0; i < city.size(); i++) {
				if (isdigit(city[i])) {
					check = false;
					break;
				}
			}
			if (!check) {
				cout << "\t\t\t\t            " << "City Name Can't Number : ";
				getline(cin, city);
				check = true;
			}
			else {
				check = false;
			}
		}
		return city;
	}
	string checkPassword(string pass) {
		bool check = true;
		while (check) {
			while (pass.length() < 4) {
				cout << "\t\t\t\t            " << "Password Must Contain 4 Letters : ";
				getline(cin, pass);
			}
			for (int i = 0; i < pass.size(); i++) {
				if (pass[i] == ' ') {
					check = false;
					break;
				}
			}
			if (!check) {
				cout << "\t\t\t\t            " << "Password Can't Contain Spaces : ";
				getline(cin, pass);
				check = true;
			}
			else {
				check = false;
			}
		}
		return pass;
	}
};
