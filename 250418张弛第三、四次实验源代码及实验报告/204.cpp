#include<iostream>

using namespace std;

void merge(const int list1[], int size1, const int list2[], int size2, int list3[]);

int main() {
	const int max = 80;
	int  list1[max];
	int  list2[max];
	int  list3[max*2];
	int size1 = 0;
	int size2 = 0;

	cout << "Enter list 1:" << endl;
	cin >> size1;
	for (int i = 0; i < size1; i++) {
		cin >> list1[i];
	}
	cout << "Enter list 2:" << endl;
	cin >> size2;
	for (int i = 0; i < size2; i++) {
		cin >> list2[i];
	}
	merge(list1, size1, list2, size2, list3);
	cout << "The merged list is:" << endl;
	for (int i = 0; i < size1 + size2; i++) {
		cout << list3[i] << " ";
	}
	return 0;
	
}

void merge(const int list1[], int size1, const int list2[], int size2, int list3[]) {
	int i = 0; int j = 0; int k = 0;
	while (i < size1 && j < size2) {
		list3[k++] = (list1[i] < list2[j]) ? list1[i++] : list2[j++];
	}
	while (i < size1) {
		list3[k++] = list1[i++];
	}
	while (j < size2) {
		list3[k++] = list2[j++];
	}

}