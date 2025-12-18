#include <iostream>
#include <cctype>  // 用于tolower函数
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; i++) {
        counts[i] = 0;
    }


    for (int i = 0; s[i] != '\0'; i++) {
        char ch = s[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + ('a' - 'A');
        }
        if (ch >= 'a' && ch <= 'z') {
            int index = ch - 'a';
            counts[index]++;
        }
    }
}
int main() {
    const int max = 100;
    char s[max];
    int counts[26];
    cout << "Enter a string: ";
    cin.getline(s, max);
    count(s, counts);
    bool hasNonZero = false;
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << static_cast<char>('a' + i) << ": " << counts[i] << endl;
            hasNonZero = true;
        }
    }

    if (!hasNonZero) {
        cout << "No letters found in the string." << endl;
    }

    return 0;
}