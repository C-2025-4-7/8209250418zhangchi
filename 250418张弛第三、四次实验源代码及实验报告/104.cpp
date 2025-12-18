#include<iostream>

using namespace std;

int main() {
	int j = 1;
	for (int i = 10; i > 1; i--) {
		j = (j + 1) * 2;
	}
	cout << j << endl;
	return 0;
}