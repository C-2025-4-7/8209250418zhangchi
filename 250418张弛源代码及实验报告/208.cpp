#include<iostream>
using namespace std;

int main() {
	double a;
	cin >> a;

	double xn = a;
	double xn1;
	
	if (a < 0) {
		cout << "错误，请输入正数" << endl;
		return 1;
	}
	do{
		xn1 = (xn + a / xn) / 2;
		xn = xn1;
	} while (fabs(xn1*xn1-a)>= 1e-5);
	cout << xn1 << endl;
	return 0;

}