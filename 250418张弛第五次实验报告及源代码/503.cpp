#include<iostream>

class Cube {
private:
	int length, height, width;
public:
	void set_data() {
		std::cout << "Input its length,width and height:" << std::endl;
		std::cin >> length;
		std::cin >> width;
		std::cin >> height;
	}
	void volume() {
		int v = length * width * height;
		std::cout << "volume is:" << v << std::endl;
	}
};
int main() {
	Cube c1, c2, c3;
	c1.set_data();
	c2.set_data();
	c3.set_data();
	c1.volume();
	c2.volume();
	c3.volume();
	return 0;
}