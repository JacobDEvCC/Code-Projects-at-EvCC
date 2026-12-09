#include <iostream>
#include <iomanip>
#include "trait1.h"
#include <string>

using namespace std; //Function Start

string TraitOne() {

	int trait1;

	cout << "Enter the number listed next to your first desired trait." << endl;

	cin >> trait1;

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

	while (trait1 != 1 && trait1 != 2 && trait1 != 3 && trait1 != 4 && trait1 != 5 &&

		trait1 != 6 && trait1 != 7 && trait1 != 8 && trait1 != 9 && trait1 != 10 &&

		trait1 != 11 && trait1 != 12 && trait1 != 13 && trait1 != 14 && trait1 != 15 &&

		trait1 != 16 && trait1 != 17 && trait1 != 18 && trait1 != 19 && trait1 != 20 &&

		trait1 != 21 && trait1 != 22 && trait1 != 23 && trait1 != 24 && trait1 != 25)

	{

		cout << "Invalid response. Please try again." << endl;

		cin >> trait1;

	}

	switch (trait1) {
	case 1:
		trait1 = 1;
		is_Intelligent = true;
		return "Intelligent";

		
	case 2:
		trait1 = 2;
		 is_Clean = true;
		 return "Clean";

		
	case 3:
		trait1 = 3;
		 is_EasyToTrain = true;
		 return "Easy to Train";
		 
		
	case 4:
		trait1 = 4;
		 is_Compact = true;
		 return "Compact";

		
	case 5:
		trait1 = 5;
		 is_Courageous = true;
		 return "Courageous";
		 
		
	case 6:
		trait1 = 6;
		 is_Loyal = true;
		 return "Loyal";

		
	case 7:
		trait1 = 7;
		 is_Energetic = true;
		 return "Energetic";

		
	case 8:
		trait1 = 8;
		 is_Affectionate = true;
		 return "Affectionate";

		
	case 9:
		trait1 = 9;
		 is_HerdingInstinct = true;
		 return "Herding Instinct";


		
	case 10:
		trait1 = 10;
		 is_Curious = true;
		 return "Curious";

		
	case 11:
		trait1 = 11;
		 is_Protective = true;
		 return "Protective";

		
	case 12:
		trait1 = 12;
		 is_Friendly = true;
		 return "Friendly";

		
	case 13:
		trait1 = 13;
		 is_Playful = true;
		 return "Playful";

		
	case 14:
		trait1 = 14;
		 is_HardWorking = true;
		 return "Hard Working";


	case 15:
		trait1 = 15;
		 is_Stubborn = true;
		 return "Stubborn";

		
	case 16:
		trait1 = 16;
		 is_Independent = true;
		 return "Independent";

		
	case 17:
		trait1 = 17;
		 is_Vocal = true;
		 return "Vocal";

		
	case 18:
		trait1 = 18;
		 is_Adaptable = true;
		 return "Adaptable";

		
	case 19:
		trait1 = 19;
		 is_PreyDrive = true;
		 return "Prey Drive";

		
	case 20:
		trait1 = 20;
		 is_Strong = true;
		 return "Strong";

		
	case 21:
		trait1 = 21;
		 is_Alert = true;
		 return "Alert";

		
	case 22:
		trait1 = 22;
		 is_Patient = true;
		 return "Patient";

		
	case 23:
		trait1 = 23;
		 is_Confident = true;
		 return "Confident";

		
	case 24:
		trait1 = 24;
		 is_Territorial = true;
		 return "Territorial";

		
		
	case 25:
		trait1 = 25;
		 is_Elegant = true;
		 return "Elegant";

		

	}
	return "";
	

	
	







	
	

} //Function End

