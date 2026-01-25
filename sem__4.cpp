#include <iostream>

using std::cout;
using std::endl;
using std::cin;

void allPairs(int n) {
	for (int k = n; k >= 1; k--) {
		cout << 6 * k - 1 << " " << 6 * k + 1 << endl;
	}
}

void reversed(int n) {
	int count = 0;
	int temp = n;
	while (temp > 0) {
		count++;
		temp /= 10;
	}
	int reversedNum = 0;
	for (int i = 0; i < count; i++) {
		reversedNum = reversedNum * 10 + n % 10;
		n /= 10;
	}
	cout << "Obarnatoto chislo e: " << reversedNum << endl;
}

bool isPalindrome(int n) {
	int original = n;
	int reversedNum = 0;
	while (n > 0) {
		reversedNum = reversedNum * 10 + n % 10;
		n /= 10;
	}
	return original == reversedNum;
}

int main() {
	int num = 6;
	cout << "Vsichki dvoiki zapochvani ot 6:" << endl;
	allPairs(num);

	num = 12345;
	reversed(num);

	num = 12321;
	if (isPalindrome(num)) {
		cout << num << " e palindrom." << endl;
	} else {
		cout << num << " ne e palindrom." << endl;
	}
}