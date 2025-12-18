#include <iostream>
using namespace std;

void sort(int* arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int* p = arr; p < arr + size - i - 1; p++) {
            if (*p > *(p + 1)) {
                int temp = *p;
                *p = *(p + 1);
                *(p + 1) = temp;
            }
        }
    }
}

int main() {
    int size;

    cout << "输入数组大小: ";
    cin >> size;

    int* arr = new int[size];

    cout << "输入 " << size << " 个元素:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> *(arr + i);
    }

    sort(arr, size);

    cout << "排序后： ";
    for (int* p = arr; p < arr + size; p++) {
        cout << *p << " ";
    }
    cout << endl;

    delete[] arr;

    return 0;
}