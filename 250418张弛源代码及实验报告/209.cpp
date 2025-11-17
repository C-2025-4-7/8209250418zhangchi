#include<iostream>

using namespace std;

int main() {
	int a=2;
	int d=1;
	double totalcost = 0.0;
	while (a <= 100) {
		double cost = a * 0.8;
		totalcost += cost;
		a *= 2;
		d++;
	}
	
	double ave = totalcost / (d-1);
	cout << "平均价格为：" << ave << endl;
	return 0;

}