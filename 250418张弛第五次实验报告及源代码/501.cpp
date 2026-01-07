#include<iostream>
using namespace std;
class Time             // 定义Time类
{
private:
	int hour, minute, sec;
public:
	void cinTime() {
		cin >> hour;
		cin >> minute;
		cin >> sec;
	};
	void coutTime() {
		cout << hour << ":" << minute << ":" << sec << endl;
	}

};
int main()
{
	Time tl;           //定义t1为Time类对象
	tl.cinTime();
	tl.coutTime();
	return 0;
}
