#include<iostream>

using namespace std;

int main() {
	char c;
	int x=0,y=0,z=0,n=0;
	cout << "请输入一串字符：" << endl;
	cin >> c;

	while (cin.get(c) && c != '\n') {
		if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
			x++;
		}
		else if (c >= 0 && c <= 9) {
			y++;
		}
		else if (c == ' ') {
			z++;
		}
		else {
			n++;
		}
	}
	cout << "字母个数：" << x << endl;
	cout << "数字个数：" << y << endl;
	cout << "空格个数：" << z << endl;
	cout << "其他字符个数：" << n << endl;
	return 0;

}