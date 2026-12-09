#include <iostream>
#include <iomanip>
#include "trait2.h"
#include <string>

//Function Start 
using namespace std;

string TraitTwo() {

	int trait2;

	cout << "Enter the number listed next to your second desired trait." << endl;

	cin >> trait2;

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

	while (trait2 != 1 && trait2 != 2 && trait2 != 3 && trait2 != 4 && trait2 != 5 &&

		trait2 != 6 && trait2 != 7 && trait2 != 8 && trait2 != 9 && trait2 != 10 &&

		trait2 != 11 && trait2 != 12 && trait2 != 13 && trait2 != 14 && trait2 != 15 &&

		trait2 != 16 && trait2 != 17 && trait2 != 18 && trait2 != 19 && trait2 != 20 &&

		trait2 != 21 && trait2 != 22 && trait2 != 23 && trait2 != 24 && trait2 != 25)

	{

		cout << "Invalid response. Please try again." << endl;

		cin >> trait2;

	}

	switch (trait2) {
	case 1:
		trait2 = 1;
		is_Intelligent = true;
		return "Intelligent";

		
	case 2:
		trait2 = 2;
		is_Clean = true;
		return "Clean";

		
	case 3:
		trait2 = 3;
		is_EasyToTrain = true;
		return "Easy to Train";

		
	case 4:
		trait2 = 4;
		is_Compact = true;
		return "Compact";

		
	case 5:
		trait2 = 5;
		is_Courageous = true;
		return "Courageous";

		
	case 6:
		trait2 = 6;
		is_Loyal = true;
		return "Loyal";

		
	case 7:
		trait2 = 7;
		is_Energetic = true;
		return "Energetic";

		
	case 8:
		trait2 = 8;
		is_Affectionate = true;
		return "Affectionate";

		
	case 9:
		trait2 = 9;
		is_HerdingInstinct = true;
		return "Herding Instinct";

		
	case 10:
		trait2 = 10;
		is_Curious = true;
		return "Curious";


		
	case 11:
		trait2 = 11;
		is_Protective = true;
		return "Protective";


		
	case 12:
		trait2 = 12;
		is_Friendly = true;
		return "Friendly";


		
	case 13:
		trait2 = 13;
		is_Playful = true;
		return "Playful";


		
	case 14:
		trait2 = 14;
		is_HardWorking = true;
		return "Hard Working";


		
	case 15:
		trait2 = 15;
		is_Stubborn = true;
		return "Stubborn";


		
	case 16:
		trait2 = 16;
		is_Independent = true;
		return "Independent";


		
	case 17:
		trait2 = 17;
		is_Vocal = true;
		
		return "Vocal";

		
	case 18:
		trait2 = 18;
		is_Adaptable = true;
		
		return "Adaptable";

		
	case 19:
		trait2 = 19;
		is_PreyDrive = true;
		
		return "Prey Drive";

		
	case 20:
		trait2 = 20;
		is_Strong = true;
		
		return "Strong";

		
	case 21:
		trait2 = 21;
		is_Alert = true;
		
		return "Alert";

		
	case 22:
		trait2 = 22;
		is_Patient = true;
		
		return "Patient";

		
	case 23:
		trait2 = 23;
		is_Confident = true;
		
		return "Confident";

		
	case 24:
		trait2 = 24;
		is_Territorial = true;
		
		return "Territorial";

		
	case 25:
		trait2 = 25;
		is_Elegant = true;
		
		return "Elegant";

		

	}

	

	return "";












} //Function End