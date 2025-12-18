#include<iostream>
#include<iomanip>
#include"mytemperature.h"

double ctf(int c);
double ftc(int f);

int main() {
	std::cout << "请选择转换类型" << std::endl;
	std::cout << "1.摄氏度转华氏度" << std::endl << "2.华氏度转摄氏度" << std::endl;
	int choice;
	std::cin >> choice;
	std::cout << "请输入温度："<<std::endl;
	int t;
	std::cin >> t;
	if(choice == 1){
		double k = ctf(t);
		std::cout << "摄氏度" << setw(10) << "华氏度" << std::endl;
		std::cout << t << setw(10) << k << std::endl;
	}
	else if (choice == 2) {
		double k = ftc(t);
		std::cout << "华氏度" << setw(10) << "摄氏度" << std::endl;
		std::cout << t << setw(10) << k << std::endl;
	}
	else
	{
		std::cout << "请选择正确的功能。"<<std::endl;
	}
	return 0;
}
