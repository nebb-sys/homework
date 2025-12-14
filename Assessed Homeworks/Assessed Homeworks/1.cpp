
#include <iostream>
#include <iomanip>
using namespace std;
// Function definitions
float calculateAnnualBaseSalary(int salaryPoint)
{const float scalePointValue = 2000.0f;
    return salaryPoint * scalePointValue;}

float calculateChristmasBonus(float annualBaseSalary)
{const float bonusRate = 2.5f;
    return (annualBaseSalary * bonusRate) / 100.0f;}

float calculateAnnualSalary(float annualBaseSalary, float christmasBonus)
{return annualBaseSalary + christmasBonus;}

float calculateDecemberSalary(float annualBaseSalary, float christmasBonus)
{float monthlySalary = annualBaseSalary / 12.0f;
    return monthlySalary + christmasBonus;}

int main() 
{
    int salaryPoint;

	cout << "Enter the salary point: "; // Prompt user for salary point
    cin >> salaryPoint;

	float annualBaseSalary = calculateAnnualBaseSalary(salaryPoint); // Calculate annual base salary
	float christmasBonus = calculateChristmasBonus(annualBaseSalary); // Calculate Christmas bonus
	float annualSalary = calculateAnnualSalary(annualBaseSalary, christmasBonus); // Calculate annual salary
	float decemberSalary = calculateDecemberSalary(annualBaseSalary, christmasBonus); // Calculate December monthly salary

    const unsigned char poundSign(156);

	cout << "Annual salary is: " << poundSign << annualSalary << endl; 
    cout << "December monthly salary is: " << poundSign << decemberSalary << endl;

    system("pause");
    return 0;
}

