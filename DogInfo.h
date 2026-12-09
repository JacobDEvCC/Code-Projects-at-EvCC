#pragma once
#include <string>

struct DogInfo
{
	std::string breed_name;
	std::string environment_type;
	std::string Activity_Dog_Type;
	std::string Property_Needed;
	std::string Trait_1;
	std::string Trait_2;
	std::string Trait_3;
};
void LoadDogs(DogInfo dogs[15]);	//Call LoadDogs and DogInfo Struct