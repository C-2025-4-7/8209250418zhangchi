#include <iostream>  
#include <iomanip>                                  
using namespace std;
int main()
{
	unsigned int testUnint = 65534; // 0xfffe   

	// 1. 无符号整数输出
	cout << "output in unsigned int type:" << testUnint << endl;

	// 2. char类型输出 - 截断低8位，可能显示不可见字符
	cout << "output in char type:" << static_cast<char>(testUnint) << endl;

	// 3. short类型输出 - 结果为-2的原因：
	//    65534的二进制：11111111 11111110
	//    作为有符号short解释时，最高位为1，表示负数
	//    补码转换：取反→00000000 00000001，加1→00000000 00000010 = 2，所以是-2
	cout << "output in short type:" << static_cast<short>(testUnint) << endl;

	// 4. int类型输出
	cout << "output in int type:" << static_cast<int>(testUnint) << endl;

	// 5. double类型输出
	cout << "output in double type:" << static_cast<double>(testUnint) << endl;

	// 6. 设置精度的double输出
	cout << "output in double type:" << setprecision(4) << static_cast<double>(testUnint) << endl;

	// 7. 十六进制输出
	cout << "output in Hex unsigned int type:" << hex << testUnint << endl;

	// 补充：8进制输出
	cout << "output in Oct unsigned int type:" << oct << testUnint << endl;

	// 补充：实数转int测试
	double realNum = 123.789;
	cout << "real number: " << realNum << endl;
	cout << "convert to int: " << static_cast<int>(realNum) << endl;

	getchar();
	return 0;
}
