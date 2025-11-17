#include<iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	if (!(a + b > c&&a-b<c))
		cout << "不对。";
	else {
		int l = a + b + c;
		cout << l;
	}
	if (a == b || a == c || b == c) {
		cout << "等腰三角形。" << endl;
	}

	return 0;
}