#include <iostream>
#include "HomeSize1.h"
#include <string>

using namespace std; //Function Start

string HomeSize() {

	//Home size

	string home;
	bool isLarge = false;
	bool isSmall = false;

	cout << "Is your home/property Large or Small?" << endl;

	cin >> home;

	while (home != "Large" && home != "Small")
	{

		cout << "\nInvalid Response. Try Again.\n";
		cin >> home;
	}

	if (home == "Large") {

		isLarge = true;
		return "Large Property";
	}
	else if (home == "Small") {

		isSmall = true;
		return "Small Property";
	}


	while (home != "Large" && home != "Small")

	{

		cout << "Invalid respone. Please try again." << endl;

		cin >> home;

	}

	while (home != "Large" && home != "Small")

	{

		cout << "Invalid respone. Please try again." << endl;

		cin >> home;

	}

} //Function End
