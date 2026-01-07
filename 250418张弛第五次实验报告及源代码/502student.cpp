#include <iostream>
#include"student.h"           
void Student::display()        
{
    std::cout << "num:" << num << std::endl;
    std::cout << "name:" << name << std::endl;
    std::cout << "sex:" << sex << std::endl;
}
void Student::set_value() {
    std::cout << "Num is:" << std::endl;
    std::cin >> num;
    std::cout << "Name is:" << std::endl;
    std::cin >> name;
    std::cout << "Sex is:" << std::endl;
    std::cin >> sex;
}
