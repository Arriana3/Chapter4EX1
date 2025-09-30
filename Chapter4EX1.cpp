/* file name: Chapter4EX1.cpp
* programmer name: Arriana Maldonado
* Purpose:Write a program that asks the user to enter two numbers.
The program should use the conditional operator to determine which
number is the smaller and which is the larger.
Don't forget to include introductory comments and broken into at "least 3 modules".

*/
#include <iostream>
using namespace std;
int main()
{
	double num1, num2;

	cout << "Enter two numbers(place a space between the numbers): ";
	cin >> num1 >> num2;

	if (num1 > num2)
		cout << num1 << " is greater than " << num2;
	else
		cout << num1 << " is less than " << num2;
	



	return 0;
}

