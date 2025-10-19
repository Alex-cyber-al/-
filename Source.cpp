#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
	const int rows = 8;
	const int cols = 5;
	int array[rows][cols];
	srand((unsigned)time(NULL));
	// Fill the array with random numbers between 10 and 99
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			array[i][j] = rand() % 90 + 10;
		}
	}
	// Print the array
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << array[i][j] << " ";
		}
		cout << endl;
	}

	
}
