#pragma once

#include <iostream>
using namespace std;

struct Fraction
{
	int numerator;
	int denominator;
};

Fraction createFraction()
{
	Fraction fr{};

	cout << "Enter numerator: ";
	cin >> fr.numerator;

	cout << "Enter denominator: ";
	cin >> fr.denominator;

	return fr;
}

void showFraction(const Fraction& fr)
{
	cout << fr.numerator << "/" << fr.denominator << endl;
}