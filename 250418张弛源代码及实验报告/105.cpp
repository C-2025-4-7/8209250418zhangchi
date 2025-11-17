#include<iostream>
#include<iomanip>

using namespace std;

int main() {
	double f, c;
	cin >> f;
	c = (f - 32) * 5.0 / 9.0;
	cout << fixed << setprecision(2);
	cout << c;
	return 0;
}