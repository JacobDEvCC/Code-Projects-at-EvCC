
#include <iostream>
using namespace std;

//Function Start
int PickBudgetlevelBreeder()
{
#include "breeder1.h"

     bool breederbudget = false;
     double budget;

    //Owner Budget Range 

 //determine values and assign breeds for low, medium and high, based on shelter vs breeder. 

    cout << "\n\nWhat is your budget for a breeder dog?" << endl;

    cout << "$";
    cin >> budget;

    if (breederbudget) {

        if (budget <= 1500.00) {

           
            return 4;
        }
        else if (budget <= 2500.00) {

            
            return 5;
        }
        else {

           
            return 6;
        }
        

}






} //Function End


