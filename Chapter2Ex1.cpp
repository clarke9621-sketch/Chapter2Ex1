/*
Name: Chapter2Ex2
Programmer: Benjamin Clarke
Date: September 5th
Requirements:
Write a program that stores integers 50 and 100 in variables, and stores the sum of these two in a variable named total.
*/

#include <iostream>
using namespace std;

int main()
{
    int number = 100;
    int number2 = 50;
    int sum = number + number2;

    cout << "The sum of " << number << " and " << number2 << " is " << sum;
}