// Chantell Jenkins
// 12/7/2026
// Paint Job Estimator

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

const double GALLONS_PER_SQ_FT = 1.0 / 110.0;
const double LABOR_HOURS_PER_GALLON = 8.0 / 110.0;
const double LABOR_COST_PER_HOUR = 25.0;

int getNumberOfRooms();
void getRoomInformation(int roomCount, double& totalSqFt, double& weightedPriceSum);
void calculateJobCosts(double totalSqFt, double weightedPriceSum, double& paintCost, double& laborCost, double& totalCost, double& totalGallons);
void displayPaintJobAmounts(double totalSqFt, double totalGallons, double laborHours,double paintCost, double laborCost, double totalCost);

int main()
{
    std::cout << "Paint Job Estimator\n";

    return 0;
}
