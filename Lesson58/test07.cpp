#include <iostream>
#include <string>
//pointer

using namespace std;

void swap(int a, int b) {
	int t = a;
	a = b;
	b = t;
}

int main() {
	int x = 10, y = 7;

	cout << "Befor x: " << x << ", y = " << y << endl;

	swap(x, y);

	cout << "Befor x: " << x << ", y = " << y << endl;


	return 0;
}