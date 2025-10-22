#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	cout << "BMI Calculator" << endl;
	cout << "--------------" << endl;
	cout << "Weight:     kg\b\b\b\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:     m\b\b\b\b\b\b";
	double height;
	cin >> height;
	double bmi = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "" << endl;
	cout << "Result" << endl;
	cout << "Your BMI\t:" << bmi << endl;

	if (bmi < 18.5)
		cout << "You are\t\t:underweight" << endl;
	else if (bmi >= 18.5 && bmi < 22.99)
		cout << "You are\t\t:normal" << endl;
	else if (bmi > 23.0 && bmi < 24.99)
		cout << "You are\t\t:overweight" << endl;
	else
		cout << "You are\t\t:obesity" << endl;

	system("pause");

	return(0);
}
