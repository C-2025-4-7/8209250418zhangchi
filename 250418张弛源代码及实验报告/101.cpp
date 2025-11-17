#include<iostream>
using namespace std;
int main()
{	
	int k = 0;//未初始化变量k。
	int i = k + 1;//大小写错误，应当为int。
	cout << i++ << endl;
	cout << i++ << endl;//i重复定义。
	cout << "Welcome to C++" << endl;
	return 0;
}
