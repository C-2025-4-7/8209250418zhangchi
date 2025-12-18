#include<iostream>
#include<cmath>
#include<iomanip>

bool is_prime(int n) {
	if (n<=1){
		return false;
	}
	if (n == 2) {
		return true;
	}
	if (n % 2 == 0) {
		return false;
	}
	int lim = static_cast<int>(sqrt(n));
	for (int i = 3; i <= lim; i+=2) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	int x = 1;
	int n = 0;
	const int max_count = 200;
	const int max_inline = 10;

	while (n < max_count) {
		if (is_prime(x)) {
			n++;
			std::cout << std::setw(6) << x;
			if (n% max_inline == 0)
				std::cout << std::endl;
		}
		x++;
	}

}