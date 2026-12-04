// Christine Richardson
// CSC 1202.501 C++ Programming
// Module 15 Part B

#include <iostream>
#include <cmath>

using namespace std;

// Function template to calculate the value by half
template <typename T>
T half(T value) {
	return value / 2;
}

int half(int value) {
	return static_cast<int>(round(static_cast<double>(value) / 2));
}

int main() {
	// Testing the integer function
	int intValue = 5;
	cout << "Half of " << intValue << " is: " << half(intValue) << endl;

	// Testing the float function
	float floatValue = 5.0f;
	cout << "Half of " << floatValue << " is: " << half(floatValue) << endl;

	// Testing the double function
	double doubleValue = 7.0;
	cout << "Half of " << doubleValue << " is: " << half(doubleValue) << endl;

	return 0;
}