#include<iostream>
#include<cmath>
using namespace std;
const double pi = 3;
int function(double a, double b){
	int s = pi * pow(a,2);
	int v = (s * b )/ 3.0;
	return v;
}//计算圆锥体积用的函数
int main()
{
	double r, h;
	cin >> r >> h;
	cout << "体积为：" << function(r,h) << endl;
	
}
