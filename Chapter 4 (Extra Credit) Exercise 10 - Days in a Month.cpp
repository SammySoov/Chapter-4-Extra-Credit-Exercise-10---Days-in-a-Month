/*Chapter 4 (Extra Credit) Exercise 10 - Days in a Month
File Name : Chapter 4 (Extra Credit) Exercise 10 - Days in a Month.cpp
Programmer : Samuel Soovajian
Date : 10/16
Requirements:
*/

#include <iostream>
using namespace std;

int main()
{
	bool check = false;
	int month, days, year;


	cout << "Enter a number 1-12 to represent a month of the year" << endl;
	cin >> month;
	cout << "Enter a year" << endl;
	cin >> year;

	if (year % 100 == 0 && year % 400 == 0) {
		check = true;
	}
	else {
		if (year % 4 == 0) {
			check = true;
		}
	}

	if (month == 2) {
		if (check) {
			days = 29;
		}
		else {
			days = 28;
		}
	}
	else if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
		days = 31;
	}
	else {
		days = 30;
	}

	cout << "There are " << days << " days in the month" << endl;
}