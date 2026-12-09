

#include <iostream>

//Function Start
using namespace std;

int determineBudgetLevelShelter()
{
    bool shelterbudget = true;
    double budget;

#include "shelter1.h"

    //Owner Budget Range 

 //determine values and assign breeds for low, medium and high, based on shelter vs breeder. 

    cout << " \n\nWhat is your budget for a shelter dog?" << endl;

    cout << "$";
    cin >> budget;


    if (shelterbudget) {
        if (budget <= 200.00) { //Low budget options

 
            return 1;

        }
        else if (budget <= 500.00) { //Medium budget options

            
            return 2;
        }
        else { //High budget options

           
            return 3;


        }
    }


} //Function End