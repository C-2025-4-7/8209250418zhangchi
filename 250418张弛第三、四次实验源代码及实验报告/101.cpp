#include"iostream"

int gcd(int a, int b) {
	if (a < b) {
		int temp = a;
		a = b;
		b = temp;
	}
	while (b != 0) {
		int t = a % b;
		a = b;
		b = t;
	}
	return a;
}

int minx(int a, int b) {
	int k = gcd(a, b);
	int m = a / gcd(a, b) * b;
	return m;
}

int main() {
	std::cout << "请输入数字：" << std::endl;
	int x, y;
	std::cin >> x >> y;
	int g= gcd(x, y);
	int m= minx(x, y);
	std::cout << g <<" " << m << std::endl;
	return 0;

}