/*
Jacob Daane & Kaylee Kinman

Pawfect Companion Matchmaker
(Dog Breed Matchmaker)

around 2000+ lines of code total across all source files 
and header files.

Thank you for using this program, this took us like 24 hours total to make over
a week.

:)

*/

#include <iostream> 
#include <iomanip> 
#include <string>
#include "title1.h"
#include "shelter1.h"
#include "breeder1.h"
#include "ownerinfo1.h"
#include "environment1.h"
#include "HomeSize1.h"
#include "trait1.h"
#include "trait2.h"
#include "activity1.h"
#include "trait3.h"
#include "DogInfo.h"


//Pawfect Companion Project Code: Jacob Daane & Kaylee Kinman

using namespace std;

int main()		//Main Start
{
	
  //String variables

	string adoption_type;

	string prefered_breed;

	string preference;

	//Bool variables

	bool preference_value = false;

	bool breederbudget = false;

	bool shelterbudget = true;

	bool validBreed = false;

	bool is_Shelter = false;

	bool is_Breeder = false;

	//Number Variables

	int age;

	TitleScreen();	//Title Screen
	Owner owner = OwnerInfo();	//Owner Info
	string Delivery_OR_Pickup; //Delievery or Pickup
	


	cout << "\nHow old are you?" << endl;

	cin >> age;



	if (age < 18) {

		cout << "You are not eligible for this program." << endl;

		return 0; //Necessary to keep in main for return 0;

	}

	//Delivery or Pickup

	bool Pickup = false;
	bool Delivery = false;
	while (true)
	{

		cout << "\nDo you want to Pickup your dog or have Delivery?\n";
		cin >> Delivery_OR_Pickup;

		if (Delivery_OR_Pickup == "Delivery")
		{
			Delivery = true;
			break;
		}
		else if (Delivery_OR_Pickup == "Pickup")
		{

			Pickup = true;
			break;
		}
		if (Delivery_OR_Pickup != "Delivery" &&
			Delivery_OR_Pickup != "Pickup")
		{
			cout << "\nError. Choose Pickup or Delivery.\n";

		}
	}

	//Adoption Location 


	cout << "Are you adopting from a Shelter or a Breeder?" << endl;

	cin >> adoption_type;

	if (adoption_type == "Shelter") {

		is_Shelter = true;
	}
	else if (adoption_type == "Breeder") {

		is_Breeder = true;
	}

	while (adoption_type != "Shelter" && adoption_type != "Breeder")

	{

		cout << "Invalid respone. Please try again." << endl;

		cin >> adoption_type;

	}

	cout << endl;

	//Title for Matching 

	cout << "***********************************************" << endl;

	cout << "   Matching You With Your Pawfect Companion    " << endl;

	cout << "***********************************************" << endl;

	cout << endl;

	//If shelter dog or breeder dog

	if (is_Shelter == true)
	{
		cout << "Now please take a glance at the available dog breeds below." << endl;

		cout << endl << endl;

		//Shelter Dog Breed List

		cout << setw(75) << "**********************************************************" << endl;

		cout << setw(62) << "Dog Breed List (Shelter Prices):" << endl;

		cout << setw(75) << "**********************************************************" << endl;

		cout << left;

		cout << setw(30) << "- German Shepherd - $230.00";

		cout << setw(30) << "- Shiba Inu - $475.00";

		cout << setw(30) << "- Siberian Husky - $325.00" << endl;

		cout << setw(30) << "- Golden Retriever - $350.00";

		cout << setw(30) << "- Pug - $725.00";

		cout << setw(30) << "- Chihuahua - $250.00" << endl;

		cout << setw(30) << "- Corgi - $375.00";

		cout << setw(30) << "- Border Collie - $450.00";

		cout << setw(30) << "- Wolf Dog - N/A" << endl;

		cout << setw(30) << "- Dachshund - $450.00";

		cout << setw(30) << "- Pitbull - $100.00";

		cout << setw(30) << "- Labrador - $200.00" << endl;

		cout << setw(30) << "- Dalmatian - $300.00";

		cout << setw(30) << "- Doberman - $375.00";

		cout << setw(30) << "- Poodle - $375.00" << endl;

		cout << "\n Low: $200.00 or less, Medium: $500.00 or less, High: Any $ Amount";
		cout << "\n\nWolf Dog is not included in Shelter Selection.";
		int budgetLevelSH = determineBudgetLevelShelter();

		if (budgetLevelSH == 1)
		{
			cout << "Your Recommended Options are for a Shelter Low Budget: ";
			cout << "\n Pitbull, and Labrador\n";
		}
		else if (budgetLevelSH == 2)
		{
			cout << "Your Recommended Options are for a Shelter Medium Budget:\n";
			cout << "\n Pitbull, Labrador, German Shepherd,";
			cout << "\n Shiba Inu, Siberian Husky, Golden Retriever";
			cout << "\n Chihuahua, Corgi, Border Collie";
			cout << "\n Dachshund, Dalmatian, Doberman, and Poodle\n";
		}
		else if (budgetLevelSH == 3)
		{
			cout << "Your Recommended Options are for a Shelter High Budget:\n";
			cout << "\n Pitbull, Labrador, German Shepherd,";
			cout << "\n Shiba Inu, Siberian Husky, Golden Retriever";
			cout << "\n Chihuahua, Corgi, Border Collie";
			cout << "\n Dachshund, Dalmatian, Doberman, Poodle, and Pug\n";
		}
	}

	if (is_Breeder == true) {

		cout << "Now please take a glance at the available dog breeds below." << endl;

		cout << endl << endl;

		//Shelter Dog Breed List

		cout << setw(75) << "**********************************************************" << endl;

		cout << setw(62) << "Dog Breed List (Breeder Prices):" << endl;

		cout << setw(75) << "**********************************************************" << endl;

		cout << left;

		cout << setw(31) << "- German Shepherd - $2350.00";

		cout << setw(31) << "- Shiba Inu - $2100.00";

		cout << setw(31) << "- Siberian Husky - $1650.00" << endl;

		cout << setw(31) << "- Golden Retriever - $2250.00";

		cout << setw(31) << "- Pug - $1650.00";

		cout << setw(31) << "- Chihuahua - $1250.00" << endl;

		cout << setw(31) << "- Corgi - $2000.00";

		cout << setw(31) << "- Border Collie - $1650.00";

		cout << setw(31) << "- Wolf Dog - $3000.00" << endl;

		cout << setw(31) << "- Dachshund - $1900.00";

		cout << setw(31) << "- Pitbull - $1250.00";

		cout << setw(33) << "- Labrador - $1650.00" << endl;

		cout << setw(31) << "- Dalmatian - $1650.00";

		cout << setw(31) << "- Doberman - $2750.00";

		cout << setw(31) << "- Poodle - $2500.00" << endl;


		cout << "\n Low: $1500.00 or less, Medium: $2500.00 or less, High: Any $ Amount";


		int budgetLevelBR = PickBudgetlevelBreeder();

		if (budgetLevelBR == 4) {

			cout << "Your Recommended Options are for a Breeder Low Budget: ";
			cout << "\n Chihuahua, and Pitbull\n";

		}
		else if (budgetLevelBR == 5) {

			cout << "Your Recommended Options are for a Breeder Medium Budget: ";
			cout << "\n Chihuahua, Pitbull, German Shepherd,";
			cout << "\n Shiba Inu, Siberian Husky, Golden Retriever, ";
			cout << "\n Pug, Corgi, Border Collie,";
			cout << "\n Dachshund, Labrador, Dalmation, and Poodle\n";
		}

		else if (budgetLevelBR == 6)

			cout << "Your Recommended Options are for a Breeder High Budget: ";
		cout << "\n Chihuahua, Pitbull, German Shepherd,";
		cout << "\n Shiba Inu, Siberian Husky, Golden Retriever, ";
		cout << "\n Pug, Corgi, Border Collie,";
		cout << "\n Dachshund, Labrador, Dalmation, Poodle,";
		cout << "\n Doberman, and Wolf Dog\n";

	}

	cout << endl;

	cout << "\nDo you have a preferred dog breed in mind using the list from above? (Yes or No)" << endl;
	cout << "\n\nThere won't be a recommendation if there is no preference." << endl;
	cin >> preference;



	if (preference == "No") 
	{

		preference_value = false;
	}

	else if (preference == "Yes")
	{

		preference_value = true;

		cout << "Please enter your preferred dog breed from the list above." << endl;
		cin.ignore();
		getline(cin, prefered_breed);


		while (prefered_breed != "German Shepherd" &&

			prefered_breed != "Shiba Inu" &&

			prefered_breed != "Siberian Husky" &&

			prefered_breed != "Golden Retriever" &&

			prefered_breed != "Pug" &&

			prefered_breed != "Chihuahua" &&

			prefered_breed != "Corgi" &&

			prefered_breed != "Border Collie" &&

			prefered_breed != "Wolf Dog" &&

			prefered_breed != "Dachshund" &&

			prefered_breed != "Pitbull" &&

			prefered_breed != "Labrador" &&

			prefered_breed != "Dalmatian" &&

			prefered_breed != "Doberman" &&

			prefered_breed != "Poodle")

		{

			cout << "Invalid response. Please try again." << endl;

			getline(cin, prefered_breed);

		}
	}
	//Dog Traits/Personality 

	cout << endl;

	cout << "*********************************************************" << endl;

	cout << "                 Thinking About Your Dog                 " << endl;

	cout << "*********************************************************" << endl;

	cout << endl;
	cout << left;

	cout << setw(22) << "1. Intelligent"

		<< setw(22) << "6. Loyal"

		<< setw(22) << "11. Protective"

		<< setw(22) << "16. Independent"

		<< setw(22) << "21. Alert" << endl;

	cout << setw(22) << "2. Clean"

		<< setw(22) << "7. Energetic"

		<< setw(22) << "12. Friendly"

		<< setw(22) << "17. Vocal"

		<< setw(22) << "22. Patient" << endl;

	cout << setw(22) << "3. Easy to Train"

		<< setw(22) << "8. Affectionate"

		<< setw(22) << "13. Playful"

		<< setw(22) << "18. Adaptable"

		<< setw(22) << "23. Confident" << endl;

	cout << setw(22) << "4. Compact"

		<< setw(22) << "9. Herding Instinct"

		<< setw(22) << "14. Hard Working"

		<< setw(22) << "19. Prey Drive"

		<< setw(22) << "24. Territorial" << endl;

	cout << setw(22) << "5. Courageous"

		<< setw(22) << "10. Curious"

		<< setw(22) << "15. Stubborn"

		<< setw(22) << "20. Strong"

		<< setw(22) << "25. Elegant" << endl;

	cout << endl;
	cout << "From the list above, chose 3 of your top traits you would want in your pawfect companion." << endl;
	cout << endl;

	//Preference stored data and display



	string traitChoice1 = TraitOne();
	string traitChoice2 = TraitTwo();
	string traitChoice3 = TraitThree();
	string environment = Environment();
	string propertySize = HomeSize();
	string activity_dog = Activity();


	

//List off traits specifically tied to each dog breed. 

			//Recommended Dog Options
	cout << endl << endl;


	//Integer Values

	int German_Shepherd_Score = 0;
	int Shiba_Inu_Score = 0;
	int Siberian_Husky_Score = 0;
	int Golden_Retriever_Score = 0;
	int Pug_Score = 0;
	int Chihuahua_Score = 0;
	int Corgi_Score = 0;
	int Border_Collie_Score = 0;
	int Wolf_Dog_Score = 0;
	int Dachshund_Score = 0;
	int Pitbull_Score = 0;
	int Labrador_Score = 0;
	int Dalmatian_Score = 0;
	int Doberman_Score = 0;
	int Poodle_Score = 0;

	




	//Cost Values Predetermined after is_breeder or is_shelter is picked.
	string GermanShepherdCost1 = "$230.00";
	string GermanShepherdCost2 = "$2350.00";

	string ShibaInuCost1 = "$475.00";
	string ShibaInuCost2 = "$2100.00";

	string SiberianHuskyCost1 = "$325.00";
	string SiberianHuskyCost2 = "$1650.00";

	string GoldenRetrieverCost1 = "$350.00";
	string GoldenRetrieverCost2 = "$2250.00";

	string PugCost1 = "$725.00";
	string PugCost2 = "$1650.00";

	string ChihuahuaCost1 = "$250.00";
	string ChihuahuaCost2 = "$1250.00";

	string CorgiCost1 = "$375.00";
	string CorgiCost2 = "$2000.00";

	string BorderCollieCost1 = "$450.00";
	string BorderCollieCost2 = "$1650.00";

	string WolfDogCost1 = "N/A";
	string WolfDogCost2 = "$3000.00";

	string DachshundCost1 = "$450.00";
	string DachshundCost2 = "$1900.00";

	string PitbullCost1 = "$100.00";
	string PitbullCost2 = "$1250.00";

	string LabradorCost1 = "$200.00";
	string LabradorCost2 = "1650.00";

	string DalmatianCost1 = "$300.00";
	string DalmatianCost2 = "$1650.00";

	string DobermanCost1 = "$375.00";
	string DobermanCost2 = "$2750.00";

	string PoodleCost1 = "$375.00";
	string PoodleCost2 = "$2500.00";






	if (preference_value == true) {

		cout << "Preferred Pawfect Companion: \n\n";

		//German Shepherd
		if (prefered_breed == "German Shepherd") {

			German_Shepherd_Score = 0;

			if (traitChoice1 == "Prey Drive" ||
				traitChoice2 == "Prey Drive" ||
				traitChoice3 == "Prey Drive")
			{
				German_Shepherd_Score++;
			}

			if (traitChoice1 == "Protective" ||
				traitChoice2 == "Protective" ||
				traitChoice3 == "Protective")
			{
				German_Shepherd_Score++;
			}

			if (traitChoice1 == "Loyal" ||
				traitChoice2 == "Loyal" ||
				traitChoice3 == "Loyal")
			{
				German_Shepherd_Score++;
			}

			if (environment == "Cold")
			{
				German_Shepherd_Score++;
			}

			if (activity_dog == "Active")
			{
				German_Shepherd_Score++;
			}

			if (propertySize == "Large Property")
			{
				German_Shepherd_Score++;
			}

			if (German_Shepherd_Score >= 4)
			{

				cout << "\nGerman Shepherd Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << German_Shepherd_Score << "/5" << endl;

				if (is_Shelter == true)
				{

					cout << "Cost: " << GermanShepherdCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << GermanShepherdCost2;

				}
			}
		}

		//Shiba Inu
		if (prefered_breed == "Shiba Inu") {

			Shiba_Inu_Score = 0;

			if (traitChoice1 == "Clean" ||
				traitChoice2 == "Clean" ||
				traitChoice3 == "Clean")
			{
				Shiba_Inu_Score++;
			}

			if (traitChoice1 == "Independent" ||
				traitChoice2 == "Independent" ||
				traitChoice3 == "Independent")
			{
				Shiba_Inu_Score++;
			}

			if (traitChoice1 == "Alert" ||
				traitChoice2 == "Alert" ||
				traitChoice3 == "Alert")
			{
				Shiba_Inu_Score++;
			}

			if (environment == "Cold")
			{
				Shiba_Inu_Score++;
			}

			if (activity_dog == "Active")
			{
				Shiba_Inu_Score++;
			}

			if (propertySize == "Small Property")
			{
				Shiba_Inu_Score++;
			}

			if (Shiba_Inu_Score >= 4)
			{
				cout << "\nShiba Inu Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Small" << endl;
				cout << "Pawfect Recommendation Score: " << Shiba_Inu_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << ShibaInuCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << ShibaInuCost2;

				}
			}
		}

		//Siberian Husky 
		if (prefered_breed == "Siberian Husky") {

			Siberian_Husky_Score = 4;

			if (traitChoice1 == "Friendly" ||
				traitChoice2 == "Friendly" ||
				traitChoice3 == "Friendly")
			{
				Siberian_Husky_Score++;
			}

			if (traitChoice1 == "Energetic" ||
				traitChoice2 == "Energetic" ||
				traitChoice3 == "Energetic")
			{
				Siberian_Husky_Score++;
			}

			if (traitChoice1 == "Vocal" ||
				traitChoice2 == "Vocal" ||
				traitChoice3 == "Vocal")
			{
				Siberian_Husky_Score++;
			}

			if (environment == "Cold")
			{
				Siberian_Husky_Score++;
			}

			if (activity_dog == "Active")
			{
				Siberian_Husky_Score++;
			}

			if (propertySize == "Large Property")
			{
				Siberian_Husky_Score++;
			}

			if (Siberian_Husky_Score >= 4)
			{
				cout << "\nSiberian Husky Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Siberian_Husky_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << SiberianHuskyCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << SiberianHuskyCost2;

				}
			}
		}

		//Golden Retriever
		if (prefered_breed == "Golden Retriever") {

			Golden_Retriever_Score = 0;

			if (traitChoice1 == "Friendly" ||
				traitChoice2 == "Friendly" ||
				traitChoice3 == "Friendly")
			{
				Golden_Retriever_Score++;
			}

			if (traitChoice1 == "Intelligent" ||
				traitChoice2 == "Intelligent" ||
				traitChoice3 == "Intelligent")
			{
				Golden_Retriever_Score++;
			}

			if (traitChoice1 == "Patient" ||
				traitChoice2 == "Patient" ||
				traitChoice3 == "Patient")
			{
				Golden_Retriever_Score++;
			}

			if (environment == "Cold")
			{
				Golden_Retriever_Score++;
			}

			if (activity_dog == "Active")
			{
				Golden_Retriever_Score++;
			}

			if (propertySize == "Large Property")
			{
				Golden_Retriever_Score++;
			}

			if (Golden_Retriever_Score >= 4)
			{
				cout << "\nGolden Retriever Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Golden_Retriever_Score << "/5" << endl;


				if (is_Shelter == true)
				{
					cout << "Cost: " << GoldenRetrieverCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << GoldenRetrieverCost2;

				}
			}
		}

		//Pug
		if (prefered_breed == "Pug") {

			Pug_Score = 0;

			if (traitChoice1 == "Friendly" ||
				traitChoice2 == "Friendly" ||
				traitChoice3 == "Friendly")
			{
				Pug_Score++;
			}

			if (traitChoice1 == "Affectionate" ||
				traitChoice2 == "Affectionate" ||
				traitChoice3 == "Affectionate")
			{
				Pug_Score++;
			}

			if (traitChoice1 == "Playful" ||
				traitChoice2 == "Playful" ||
				traitChoice3 == "Playful")
			{
				Pug_Score++;
			}

			if (environment == "Warm")
			{
				Pug_Score++;
			}

			if (activity_dog == "Not Active")
			{
				Pug_Score++;
			}

			if (propertySize == "Small Property")
			{
				Pug_Score++;
			}

			if (Pug_Score >= 4)
			{
				cout << "\nPug Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Not Active" << endl;
				cout << "Preferred Property Size: Small" << endl;
				cout << "Pawfect Recommendation Score: " << Pug_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << PugCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << PugCost2;

				}
			}
		}

		//Chihuahua
		if (prefered_breed == "Chihuahua") {

			Chihuahua_Score = 0;

			if (traitChoice1 == "Compact" ||
				traitChoice2 == "Compact" ||
				traitChoice3 == "Compact")
			{
				Chihuahua_Score++;
			}

			if (traitChoice1 == "Affectionate" ||
				traitChoice2 == "Affectionate" ||
				traitChoice3 == "Affectionate")
			{
				Chihuahua_Score++;
			}

			if (traitChoice1 == "Confident" ||
				traitChoice2 == "Confident" ||
				traitChoice3 == "Confident")
			{
				Chihuahua_Score++;
			}

			if (environment == "Warm")
			{
				Chihuahua_Score++;
			}

			if (activity_dog == "Not Active")
			{
				Chihuahua_Score++;
			}

			if (propertySize == "Small Property")
			{
				Chihuahua_Score++;
			}

			if (Chihuahua_Score >= 4)
			{
				cout << "\nChihuahua Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Not Active" << endl;
				cout << "Preferred Property Size: Small" << endl;
				cout << "Pawfect Recommendation Score: " << Chihuahua_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << ChihuahuaCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << ChihuahuaCost2;

				}
			}
		}
		//Corgi
		if (prefered_breed == "Corgi") {

			Corgi_Score = 0;

			if (traitChoice1 == "Herding Instinct" ||
				traitChoice2 == "Herding Instinct" ||
				traitChoice3 == "Herding Instinct")
			{
				Corgi_Score++;
			}

			if (traitChoice1 == "Energetic" ||
				traitChoice2 == "Energetic" ||
				traitChoice3 == "Energetic")
			{
				Corgi_Score++;
			}

			if (traitChoice1 == "Intelligent" ||
				traitChoice2 == "Intelligent" ||
				traitChoice3 == "Intelligent")
			{
				Corgi_Score++;
			}

			if (environment == "Cold")
			{
				Corgi_Score++;
			}

			if (activity_dog == "Active")
			{
				Corgi_Score++;
			}

			if (propertySize == "Small Property")
			{
				Corgi_Score++;
			}

			if (Corgi_Score >= 4)
			{
				cout << "\nCorgi Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Small" << endl;
				cout << "Pawfect Recommendation Score: " << Corgi_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << CorgiCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << CorgiCost2;

				}
			}
		}

		//Border Collie
		if (prefered_breed == "Border Collie") {

			Border_Collie_Score = 0;

			if (traitChoice1 == "Hard Working" ||
				traitChoice2 == "Hard Working" ||
				traitChoice3 == "Hard Working")
			{
				Border_Collie_Score++;
			}

			if (traitChoice1 == "Intelligent" ||
				traitChoice2 == "Intelligent" ||
				traitChoice3 == "Intelligent")
			{
				Border_Collie_Score++;
			}

			if (traitChoice1 == "Energetic" ||
				traitChoice2 == "Energetic" ||
				traitChoice3 == "Energetic")
			{
				Border_Collie_Score++;
			}

			if (environment == "Cold")
			{
				Border_Collie_Score++;
			}

			if (activity_dog == "Active")
			{
				Border_Collie_Score++;
			}

			if (propertySize == "Large Property")
			{
				Border_Collie_Score++;
			}

			if (Border_Collie_Score >= 4)
			{
				cout << "\nBorder Collie Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Border_Collie_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << BorderCollieCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << BorderCollieCost2;

				}
			}
		}

		//Wolf Dog
		if (prefered_breed == "Wolf Dog") {

			Wolf_Dog_Score = 0;

			if (traitChoice1 == "Territorial" ||
				traitChoice2 == "Territorial" ||
				traitChoice3 == "Territorial")
			{
				Wolf_Dog_Score++;
			}

			if (traitChoice1 == "Strong" ||
				traitChoice2 == "Strong" ||
				traitChoice3 == "Strong")
			{
				Wolf_Dog_Score++;
			}

			if (traitChoice1 == "Independent" ||
				traitChoice2 == "Independent" ||
				traitChoice3 == "Independent")
			{
				Wolf_Dog_Score++;
			}

			if (environment == "Cold")
			{
				Wolf_Dog_Score++;
			}

			if (activity_dog == "Active")
			{
				Wolf_Dog_Score++;
			}

			if (propertySize == "Large Property")
			{
				Wolf_Dog_Score++;
			}

			if (Wolf_Dog_Score >= 4)
			{
				cout << "\nWolf Dog Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Wolf_Dog_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << WolfDogCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << WolfDogCost2;

				}
			}
		}

		//Dachshund
		if (prefered_breed == "Dachshund") {

			Dachshund_Score = 0;


			if (traitChoice1 == "Stubborn" ||
				traitChoice2 == "Stubborn" ||
				traitChoice3 == "Stubborn")
			{
				Dachshund_Score++;
			}

			if (traitChoice1 == "Courageous" ||
				traitChoice2 == "Courageous" ||
				traitChoice3 == "Courageous")
			{
				Dachshund_Score++;
			}

			if (traitChoice1 == "Curious" ||
				traitChoice2 == "Curious" ||
				traitChoice3 == "Curious")
			{
				Dachshund_Score++;
			}

			if (environment == "Warm")
			{
				Dachshund_Score++;
			}

			if (activity_dog == "Not Active")
			{
				Dachshund_Score++;
			}

			if (propertySize == "Small Property")
			{
				Dachshund_Score++;
			}

			if (Dachshund_Score >= 4)
			{
				cout << "\nDachshund Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Not Active" << endl;
				cout << "Preferred Property Size: Small" << endl;
				cout << "Pawfect Recommendation Score: " << Dachshund_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << DachshundCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << DachshundCost2;

				}
			}
		}

		//Pitbull
		if (prefered_breed == "Pitbull") {

			Pitbull_Score = 0;

			if (traitChoice1 == "Affectionate" ||
				traitChoice2 == "Affectionate" ||
				traitChoice3 == "Affectionate")
			{
				Pitbull_Score++;
			}

			if (traitChoice1 == "Strong" ||
				traitChoice2 == "Strong" ||
				traitChoice3 == "Strong")
			{
				Pitbull_Score++;
			}

			if (traitChoice1 == "Stubborn" ||
				traitChoice2 == "Stubborn" ||
				traitChoice3 == "Stubborn")
			{
				Pitbull_Score++;
			}

			if (environment == "Warm")
			{
				Pitbull_Score++;
			}

			if (activity_dog == "Active")
			{
				Pitbull_Score++;
			}

			if (propertySize == "Large Property")
			{
				Pitbull_Score++;
			}

			if (Pitbull_Score >= 4)
			{
				cout << "\nPitbull Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Pitbull_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << PitbullCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << PitbullCost2;

				}
			}
		}

		//Labrador
		if (prefered_breed == "Labrador") {

			Labrador_Score = 0;

			if (traitChoice1 == "Easy to Train" ||
				traitChoice2 == "Easy to Train" ||
				traitChoice3 == "Easy to Train")
			{
				Labrador_Score++;
			}

			if (traitChoice1 == "Friendly" ||
				traitChoice2 == "Friendly" ||
				traitChoice3 == "Friendly")
			{
				Labrador_Score++;
			}

			if (traitChoice1 == "Adaptable" ||
				traitChoice2 == "Adaptable" ||
				traitChoice3 == "Adaptable")
			{
				Labrador_Score++;
			}

			if (environment == "Cold")
			{
				Labrador_Score++;
			}

			if (activity_dog == "Active")
			{
				Labrador_Score++;
			}

			if (propertySize == "Large Property")
			{
				Labrador_Score++;
			}

			if (Labrador_Score >= 4)
			{
				cout << "\nLabrador Needs:\n";
				cout << "Temperature: Cold" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Labrador_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << LabradorCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << LabradorCost2;

				}
			}
		}

		//Dalmatian
		if (prefered_breed == "Dalmatian") {

			Dalmatian_Score = 0;

			if (traitChoice1 == "Alert" ||
				traitChoice2 == "Alert" ||
				traitChoice3 == "Alert")
			{
				Dalmatian_Score++;
			}

			if (traitChoice1 == "Energetic" ||
				traitChoice2 == "Energetic" ||
				traitChoice3 == "Energetic")
			{
				Dalmatian_Score++;
			}

			if (traitChoice1 == "Loyal" ||
				traitChoice2 == "Loyal" ||
				traitChoice3 == "Loyal")
			{
				Dalmatian_Score++;
			}


			if (environment == "Warm")
			{
				Dalmatian_Score++;
			}

			if (activity_dog == "Active")
			{
				Dalmatian_Score++;
			}

			if (propertySize == "Large Property")
			{
				Dalmatian_Score++;
			}

			if (Dalmatian_Score >= 4)
			{
				cout << "\nDalmatian Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Dalmatian_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << DalmatianCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << DalmatianCost2;

				}
			}
		}

		//Doberman
		if (prefered_breed == "Doberman") {

			Doberman_Score = 0;

			if (traitChoice1 == "Protective" ||
				traitChoice2 == "Protective" ||
				traitChoice3 == "Protective")
			{
				Doberman_Score++;
			}

			if (traitChoice1 == "Loyal" ||
				traitChoice2 == "Loyal" ||
				traitChoice3 == "Loyal")
			{
				Doberman_Score++;
			}

			if (traitChoice1 == "Intelligent" ||
				traitChoice2 == "Intelligent" ||
				traitChoice3 == "Intelligent")
			{
				Doberman_Score++;
			}

			if (environment == "Warm")
			{
				Doberman_Score++;
			}

			if (activity_dog == "Active")
			{
				Doberman_Score++;
			}

			if (propertySize == "Large Property")
			{
				Doberman_Score++;
			}

			if (Doberman_Score >= 4)
			{
				cout << "\nDoberman Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Large" << endl;
				cout << "Pawfect Recommendation Score: " << Doberman_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << DobermanCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << DobermanCost2;

				}
			}
		}

		//Poodle
		if (prefered_breed == "Poodle") {

			Doberman_Score = 0;

			if (traitChoice1 == "Elegant" ||
				traitChoice2 == "Elegant" ||
				traitChoice3 == "Elegant")
			{
				Poodle_Score++;
			}

			if (traitChoice1 == "Intelligent" ||
				traitChoice2 == "Intelligent" ||
				traitChoice3 == "Intelligent")
			{
				Poodle_Score++;
			}

			if (traitChoice1 == "Easy to Train" ||
				traitChoice2 == "Easy to Train" ||
				traitChoice3 == "Easy to Train")
			{
				Poodle_Score++;
			}

			if (environment == "Warm")
			{
				Poodle_Score++;
			}

			if (activity_dog == "Active")
			{
				Poodle_Score++;
			}

			if (propertySize == "Small Property")
			{
				Poodle_Score++;
			}

			if (Poodle_Score >= 4)
			{
				cout << "\nPoodle Needs:\n";
				cout << "Temperature: Warm" << endl;
				cout << "Activity Type: Active" << endl;
				cout << "Preferred Property Size: Small" << endl;
				cout << "Pawfect Recommendation Score: " << Poodle_Score << "/5" << endl;

				if (is_Shelter == true)
				{
					cout << "Cost: " << PoodleCost1;

				}

				if (is_Breeder == true)
				{
					cout << "Cost: " << PoodleCost2;

				}
			}
		}

		cout << "\nTrait #1: " << traitChoice1<<endl;
		cout << "\nTrait #2: " << traitChoice2 << endl;
		cout << "\nTrait #3: " << traitChoice3 << endl;

	}
	

	//User Info and Credentials
	cout << "\n\n Credentials and User Info: \n\n";
	cout << "\nFirst Name: " << owner.first_name << endl;
	cout << "Last Name: " << owner.last_name << endl;
	cout << "Age: " << age << endl;
	cout << "Environment Type: " << environment << endl;
	cout << "Property Size: " << propertySize << endl;
	cout << "Activity: " << activity_dog<<endl;
	
	if (Delivery == true) 
	{
		cout << "\nDelievery Option Picked. Will be shipped shortly.\n";

	}
	else if (Pickup == true)
	{
		cout <<
			"\nPickup Option Chosen. You have 3 days to pick your Pawfect Companion.\n";
	}

	//Scoring For Recommendation


	if (preference_value == false) 
	
	{

		DogInfo dogs[15];
		LoadDogs(dogs);

		int DogScores[15]; //array goes from 0 - 14 (15 total breeds)

		DogScores[0] = German_Shepherd_Score; //1
		DogScores[1] = Shiba_Inu_Score; //2
		DogScores[2] = Siberian_Husky_Score; //3
		DogScores[3] = Golden_Retriever_Score; //4
		DogScores[4] = Pug_Score; //5
		DogScores[5] = Chihuahua_Score; //6
		DogScores[6] = Corgi_Score; //7
		DogScores[7] = Border_Collie_Score; //8
		DogScores[8] = Wolf_Dog_Score; //9
		DogScores[9] = Dachshund_Score; //10
		DogScores[10] = Pitbull_Score; //11
		DogScores[11] = Labrador_Score; //12
		DogScores[12] = Dalmatian_Score; //13
		DogScores[13] = Doberman_Score; //14
		DogScores[14] = Poodle_Score; //15

		int bestIndex = 0;

		for (int i = 1; i < 15; i++)
		{
			if (DogScores[i] > DogScores[bestIndex])
			{
				bestIndex = i;
			}
		}

		cout << "\n\nPawfect Companion Recommendation:\n\n";
		cout << "Breed: " << dogs[bestIndex].breed_name << endl;
		cout << "Breed Number: " << (bestIndex + 1) << endl;

		cout << "Environment: "
			<< dogs[bestIndex].environment_type << endl;

		cout << "Activity: "
			<< dogs[bestIndex].Activity_Dog_Type << endl;

		cout << "Property Needed: "
			<< dogs[bestIndex].Property_Needed << endl;

		cout << "Trait 1: "
			<< dogs[bestIndex].Trait_1 << endl;

		cout << "Trait 2: "
			<< dogs[bestIndex].Trait_2 << endl;

		cout << "Trait 3: "
			<< dogs[bestIndex].Trait_3 << endl;

	}

}		//Main end

