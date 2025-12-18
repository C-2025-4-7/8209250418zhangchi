#include <iostream>
#include <cctype>
using namespace std;

int parseHex(const char* const hexString) {
    int result = 0;
    for (int i = 0; hexString[i] != '\0'; i++) {
        char ch = hexString[i];
        int digitValue;
        if (ch >= '0' && ch <= '9') {
            digitValue = ch - '0';
        }
        else if (ch >= 'A' && ch <= 'F') {
            digitValue = 10 + (ch - 'A');
        }
        else if (ch >= 'a' && ch <= 'f') {
            digitValue = 10 + (ch - 'a');
        }
        else {
            cout << "错误，无法识别字符'" << ch << "'" << endl;
            return 0;
        }
        result = result * 16 + digitValue;
    }

    return result;
}
int main() {
    const int MAX_SIZE = 100;
    char hexString[MAX_SIZE];
    cout << "输入16进制字符";
    cin >> hexString;
    int decimalValue = parseHex(hexString);
    cout << "16进制数 " << hexString<< " 十进制形式为 " << decimalValue << endl;
    return 0;
}