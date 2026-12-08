// Chantell Jenkins
// 12/7/2026
// Paint Job Estimator

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

const double GALLONS_PER_SQ_FT = 1.0 / 110.0;
const double LABOR_HOURS_PER_SQ_FT = 8.0 / 110.0;
const double LABOR_RATE = 25.0;

int getNumberOfRooms();
void getRoomInformation(int roomCount, double& totalSqFt, double& weightedPriceSum);
void calculateJobCosts(double totalSqFt, double weightedPriceSum, double laborHours, double& paintCost, double& laborCost, double& totalCost, double& totalGallons);
void displayPaintJobAmounts(double totalSqFt, double totalGallons, double laborHours,double paintCost, double laborCost, double totalCost);

int main()
{
    std::cout << "Paint Job Estimator\n";
	int roomCount = getNumberOfRooms();
	double totalSqFt = 0.0;
	double weightedPriceSum = 0.0;
	double totalGallons = 0.0;
	double laborHours = 0.0;
	double paintCost = 0.0;
	double laborCost = 0.0;
	double totalCost = 0.0;

	getRoomInformation(roomCount, totalSqFt, weightedPriceSum);
	calculateJobCosts(totalSqFt, weightedPriceSum, laborHours, paintCost, laborCost, totalCost, totalGallons);
	displayPaintJobAmounts(totalSqFt, totalGallons, laborHours, paintCost, laborCost, totalCost);
    return 0;
}
