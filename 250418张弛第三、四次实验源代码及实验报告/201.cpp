#include<iostream>

using namespace std;

int main() {
	const int s = 10;
	int numbers[s];
	int distinct[s];
	int n = 0;
	cout << "Enter ten numbers: ";
	for (int i = 0; i < s; i++) {
		cin >> numbers[i];
	}

	for (int i = 0; i < s; i++) {
		bool found = false;
		for (int j = 0; j < n; j++) {
			if (distinct[j] == numbers[i]) {
				found = true;
				break;
			}
		}
		if (!found) {
			distinct[n] = numbers[i];
			n++;
		}
	}
	cout << "The distinct numbers are:";
	for (int i = 0; i < n; i++) {
		cout << distinct[i];
	}
	return 0;
}