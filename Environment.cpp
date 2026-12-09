#include <iostream>
#include "environment1.h"
#include <string>
using namespace std;

//Function Start
string Environment() {

	bool isWarm = false;
	bool isCold = false;
	string temp;
	string temp1 = "Warm";
	string temp2 = "Cold";

	cout << "Are you in a Warm or Cold environment?" << endl;

	cin >> temp;

	while (temp != "Warm" && temp != "Cold")
	{

		cout << "\nInvalid Response. Try Again.\n";
		cin >> temp;
	}

	if (temp == temp1) {
		 {
			isWarm = true;
			return "Warm";
		}
	}
	else if (temp == temp2) {
			isCold = true;
			return "Cold";
	}
	

	 

	while (temp != "Warm" && temp != "Cold")

	{

		cout << "Invalid respone. Please try again." << endl;

		cin >> temp;

		cout << endl;

	}




} //Function End