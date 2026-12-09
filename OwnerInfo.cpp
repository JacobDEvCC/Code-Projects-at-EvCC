#include <iostream>
#include <string>

using namespace std; //Function Start

struct Owner {

	string first_name;
	string last_name;


};


Owner OwnerInfo() {

	Owner owner;

	cout << "******************************************" << endl;

	cout << "       Required Information Needed        " << endl;

	cout << "******************************************" << endl;



	//Owner Name & Age (Eligibility) 



	cout << "\nWhat is your first name?" << endl;

	cin >> owner.first_name;



	cout << "\nWhat is your last name?" << endl;

	cin >> owner.last_name;

	return owner;











} //Function End