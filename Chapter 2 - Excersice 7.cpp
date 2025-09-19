// Program File Name Chapter 2 Excercise 20.cpp : 
// Programmer: Isaac Torres
// Date: 9/19/2025
// Requirements:
//	Calculates the water level rise in millimeters over a period of 5, 7, and 10 years.


#include <iostream>

int main()
{
	int initial_water_level = 0; // Varaible for initial water level

	double rise_per_year = 1.5; // Varaible for water rise per year
	
	int fiveYears, sevenYears, tenYears; // Varaibles for years
		fiveYears = 5;
		sevenYears = 7;
		tenYears = 10;

	int NewAfterFive = (fiveYears * rise_per_year);
	int NewAfterSeven = (sevenYears * rise_per_year);
	int NewAfterTen = (tenYears * rise_per_year);
	// Varaibles for new water level after 5, 7, and 10 years

	std::cout << "The water level after 5 years will be: " << NewAfterFive << " millimeters." << std::endl;
	std::cout << "The water level after 7 years will be: " << NewAfterSeven << " millimeters." << std::endl;
	std::cout << "The water level after 10 years will be: " << NewAfterTen << " millimeters." << std::endl;
	// Outputs the new water levels
	
	return 0;

}
