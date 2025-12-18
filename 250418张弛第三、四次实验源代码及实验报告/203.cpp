#include<iostream>
#include<iomanip>

using namespace std;

int main() {
	bool L[100];
	for (int i = 0; i < 100; i++) {
		L[i] = true;
	}
	for (int s = 2; s <= 100; s++) {
		for (int i = s-1; i <=100; i+=s) {
			if (L[i]==true) {
				L[i] = false;
			}
			else {
				L[i] = true;
			}
		}
	}

	for (int i = 0; i < 100; i++) {
		if (L[i]==true) {
			cout << setw(6) << i+1 << "号柜子：开";
		}else{
			cout << setw(6) << i+1 << "号柜子：关";
		}
		if ((i+1) % 5 == 0) {
			cout << endl;
		}
	}
	return 0;
}