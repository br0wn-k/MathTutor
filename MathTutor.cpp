// File Name: Math Tutor
// Programmer: Kaylee Brown
// Date: September 2025
// Requirements: This program is designed to perform as a math tutor for young students.
// The student should be able to pause the program while they work, only revaling the answer
// to the problem after the student presses a key. This is an addition program. 

#include <iostream>
using namespace std; 

int main()
{
	double num1, num2, sum;

	cout << "Please enter your first number: ";
	cin >> num1;

	cout << "Please enter your second number: ";
	cin >> num2;
	
	sum = num1 + num2;

	cout << "Please try to solve this problem first on your own." << endl;
	cout << "Once you have your answer, please press Enter to reveal the correct answer." << endl;

	cin.ignore();
	cin.get();

	cout << "Calculating your result..." << endl; 
	cout << "The sum of " << num1 << " and " << num2 << " is " << sum << "!" << endl;
	cout << "If your answer was " << sum << ", great job!" << endl;
	cout << "If not, do not be discouraged. Keep practicing, you can do it!" << endl;

	return 0;
}