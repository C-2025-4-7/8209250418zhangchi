#include <iostream>
#include "mytemperature.h"

double ctf(int c) {
	double f = c / 5 * 9 + 32;
	return f;
}

double ftc(int f) {
	double c = (f - 32) / 9 * 5;
	return c;
}
