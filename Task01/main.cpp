#include "logic.h"
#include <iostream>
using namespace std;

int main() {
	int a, b;

	cout << "Input field size(a, b): ";
	cin >> a >> b;

	int counter = count_parts(a, b);
	cout << "Parts: " << counter;

	return 0;
}