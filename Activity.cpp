#include <iostream>
#include "activity1.h"
#include <string>

//Function Start
using namespace std;

string Activity() {

bool Active_Dog = false;

string active;

cout << "\nAre you physically active?\n";
cin >> active;

while (active != "Yes" && active != "No")
{

	cout << "\nInvalid Response. Try Again.\n";
	cin >> active;
}

if (active == "Yes") {
	Active_Dog = true;
	return "Active";
}
else if (active == "No") {
	Active_Dog = true;
	return "Not Active";

}


} //Function End
