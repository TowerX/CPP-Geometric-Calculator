/*
Author: TowerX (https://github.com/TowerX/)
Date: October 8, 2020
Purpose: Simple Geometric Calculator > Calculate the area of given sides.
FileName: GeometricCalculator.cpp : This file contains the 'main' function.
*/

#include <cmath>
#include <iostream>

using namespace std;

int main()
{
	double base, height;
	cout << "Enter the triangle's base and perpendicular height, in that order.\n";
	if (!(cin >> base >> height) || !isfinite(base) || !isfinite(height)
		|| base <= 0 || height <= 0)
	{
		cerr << "Enter two positive numbers for the base and height.\n";
		return 1;
	}

	cout << "Base = " << base << ", height = " << height
		<< ", area = " << base * height / 2 << '\n';

	cout << "Enter a multiplier to scale both the base and height.\n";
	double multiplier;
	if (!(cin >> multiplier) || !isfinite(multiplier) || multiplier <= 0)
	{
		cerr << "Enter a positive multiplier.\n";
		return 1;
	}

	const double scaledBase = base * multiplier;
	const double scaledHeight = height * multiplier;
	cout << "Scaled base = " << scaledBase << ", height = " << scaledHeight
		<< ", area = " << scaledBase * scaledHeight / 2 << '\n';

	return 0;
}
