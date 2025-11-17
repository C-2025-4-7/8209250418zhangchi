#include<iostream>
using namespace std;

int main() {
	double x, y ;
	char n;
	cout << "请输入第一个数字：";
	cin >> x;
	cout << "请输入运算符：";
	cin >> n;
	cout << "请输入第二个数字：";
	cin >> y;
	switch (n)
	{
		case '+':
			cout << x + y << endl;
			break;
		case '-':
			cout << x - y << endl;
			break;
		case'*':
			cout << x * y << endl;
			break;
		case '/':
			if (y == 0) {
				cout << "除数不得为零。" << endl;
			}
			else {
				cout << x / y << endl;
				break;
			}
		case '%':
			cout << x % y << endl;
			break;

		default:
			cout << "请输入正确的运算符。" << endl;
			break;
	}
	return 0;
}