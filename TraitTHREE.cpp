#include <iostream>
#include <iomanip>
#include "trait3.h"
#include <string>

using namespace std; //Function Start

string TraitThree() {

	int trait3;

	cout << "Enter the number listed next to your third desired trait." << endl;

	cin >> trait3;

	//Variables trait
	bool is_Intelligent = false;
	bool is_Clean = false;
	bool is_EasyToTrain = false;
	bool is_Compact = false;
	bool is_Courageous = false;
	bool is_Loyal = false;
	bool is_Energetic = false;
	bool is_Affectionate = false;
	bool is_HerdingInstinct = false;
	bool is_Curious = false;
	bool is_Protective = false;
	bool is_Friendly = false;
	bool is_Playful = false;
	bool is_HardWorking = false;
	bool is_Stubborn = false;
	bool is_Independent = false;
	bool is_Vocal = false;
	bool is_Adaptable = false;
	bool is_PreyDrive = false;
	bool is_Strong = false;
	bool is_Alert = false;
	bool is_Patient = false;
	bool is_Confident = false;
	bool is_Territorial = false;
	bool is_Elegant = false;

	while (trait3 != 1 && trait3 != 2 && trait3 != 3 && trait3 != 4 && trait3 != 5 &&

		trait3 != 6 && trait3 != 7 && trait3 != 8 && trait3 != 9 && trait3 != 10 &&

		trait3 != 11 && trait3 != 12 && trait3 != 13 && trait3 != 14 && trait3 != 15 &&

		trait3 != 16 && trait3 != 17 && trait3 != 18 && trait3 != 19 && trait3 != 20 &&

		trait3 != 21 && trait3 != 22 && trait3 != 23 && trait3 != 24 && trait3 != 25)

	{

		cout << "Invalid response. Please try again." << endl;

		cin >> trait3;

	}

	switch (trait3) {
	case 1:
		trait3 = 1;
		is_Intelligent = true;
		return "Intelligent";


	case 2:
		trait3 = 2;
		is_Clean = true;
		return "Clean";


	case 3:
		trait3 = 3;
		is_EasyToTrain = true;
		return "Easy to Train";


	case 4:
		trait3 = 4;
		is_Compact = true;
		return "Compact";


	case 5:
		trait3 = 5;
		is_Courageous = true;
		return "Courageous";


	case 6:
		trait3 = 6;
		is_Loyal = true;
		return "Loyal";


	case 7:
		trait3 = 7;
		is_Energetic = true;
		return "Energetic";


	case 8:
		trait3 = 8;
		is_Affectionate = true;
		return "Affectionate";


	case 9:
		trait3 = 9;
		is_HerdingInstinct = true;
		return "Herding Instinct";


	case 10:
		trait3 = 10;
		is_Curious = true;
		return "Curious";



	case 11:
		trait3 = 11;
		is_Protective = true;
		return "Protective";



	case 12:
		trait3 = 12;
		is_Friendly = true;
		return "Friendly";



	case 13:
		trait3 = 13;
		is_Playful = true;
		return "Playful";



	case 14:
		trait3 = 14;
		is_HardWorking = true;
		return "Hard Working";



	case 15:
		trait3 = 15;
		is_Stubborn = true;
		return "Stubborn";



	case 16:
		trait3 = 16;
		is_Independent = true;
		return "Independent";



	case 17:
		trait3 = 17;
		is_Vocal = true;

		return "Vocal";


	case 18:
		trait3 = 18;
		is_Adaptable = true;

		return "Adaptable";


	case 19:
		trait3 = 19;
		is_PreyDrive = true;

		return "Prey Drive";


	case 20:
		trait3 = 20;
		is_Strong = true;

		return "Strong";


	case 21:
		trait3 = 21;
		is_Alert = true;

		return "Alert";


	case 22:
		trait3 = 22;
		is_Patient = true;

		return "Patient";


	case 23:
		trait3 = 23;
		is_Confident = true;

		return "Confident";


	case 24:
		trait3 = 24;
		is_Territorial = true;

		return "Territorial";


	case 25:
		trait3 = 25;
		is_Elegant = true;

		return "Elegant";



	}



	return "";


} //Function End









