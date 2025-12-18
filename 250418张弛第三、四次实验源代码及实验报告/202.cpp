#include<iostream>

using namespace std;

void swap(double array[]) {
	int n = sizeof(array);
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (array[j] < array[i]) {
				double t = array[i];
				array[i] = array[j];
				array[j] = t;
			}
		}
	}
}

int main() {
	double  array[10];
	for (int i = 0; i < 10; i++) {
		cin >> array[i];
	}
	swap(array);
	for (int i = 0; i < 10; i++) {
		cout << array[i]<<'\t' << endl;

	}
	return 0;
}

