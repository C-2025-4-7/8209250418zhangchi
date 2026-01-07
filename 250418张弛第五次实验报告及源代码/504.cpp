#include<iostream>

using namespace std;

class Student {
private:
	int num;
	int score;
public:
	Student(int n = 0, int s = 0) :num(n), score(s) {};
	int getNum(){
		return num;
	}
	int getScore() {
		return score;
	}
};
void maxScore(Student* student, int n) {
	Student* max = student;
	for (int i = 0; i < n; i++) {
		if (student[i].getScore() > max->getScore())
			max = &student[i];
	}
	cout << "最高分为：" << max->getScore() << endl;
	cout << "学号为：" << max->getNum() << endl;
}

int main() {
	Student student[5] = {
		Student(1001,85),
		Student(1002,77),
		Student(1003,99),
		Student(1004,93),
		Student(1005,86)
	};

maxScore(student,5);
return 0;
}