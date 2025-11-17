#include<iostream>
#include<iomanip>
using namespace std;

int main() {
	char ch;
	cout << "请输入一个字符：";
	cin >> ch;

	if (ch >= 'a' && ch <= 'z') {
		char upperch = toupper(ch);
		cout << upperch;
	}
	else {
		char nextch = ch + 1;
		cout << nextch <<'\n' << static_cast<int>(nextch) << endl;
	}

	return 0;
}