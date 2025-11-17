#include <iostream>
#include<numeric>

using namespace std;
int gcd(int x, int y) {
	while (y != 0) {
		int t = y;
		y = x % y;
		x = t;
	}
	return x;
}
int lcm(int x, int y) {
	return (x * y) / gcd(x, y);
}

int main() {
	int a, b;
	cout << "输入两正整数：" << endl;
	cin >> a >> b;
	int gcd_result = gcd(a, b);
	int lcm_result = lcm(a, b);
	cout << "最大公约数为：" <<gcd_result<<endl;
	cout << "最小公倍数为：" << lcm_result << endl;
	return 0;


}

