#include <iostream>
using std::cout;
using std::cin;
using std::endl;

const int MAX_SIZE = 50;

void readMaxMatrixK(int matrix[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cin >> matrix[i][j];
		}
	}
}
void printMaxMatrixK(int matrix[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << "\n";
	}
}

void findMaxSumOfThree(int matrix[][MAX_SIZE], int size) {
	int max_sum = matrix[0][0] + matrix[0][1] + matrix[0][2];
	int i1 = 0, j1 = 0, i2 = 0, j2 = 1, i3 = 0, j3 = 2;
	int temp_sum;
	// Check rows
	for (int i = 0; i < size; i++) {
		for (int j = 1; j < size - 2; j++) {
			temp_sum = matrix[i][j] + matrix[i][j + 1] + matrix[i][j + 2];
			if (temp_sum > max_sum) {
				max_sum = temp_sum;
				i1 = i; j1 = j;
				i2 = i; j2 = j + 1;
				i3 = i; j3 = j + 2;
			}
		}
	}

	if (max_sum < matrix[0][0] + matrix[1][0] + matrix[2][0]) {
		max_sum = matrix[0][0] + matrix[1][0] + matrix[2][0];
		i1 = 0, j1 = 0, i2 = 1, j2 = 0, i3 = 2, j3 = 0;
	}
	// Check columns
	for (int j = 0; j < size; j++) {
		for (int i = 1; i < size - 2; i++) {
			temp_sum = matrix[i][j] + matrix[i + 1][j] + matrix[i + 2][j];
			if (temp_sum > max_sum) {
				max_sum = temp_sum;
				i1 = i; j1 = j;
				i2 = i + 1; j2 = j;
				i3 = i + 2; j3 = j;
			}
		}
	}

	if (max_sum < matrix[0][0] + matrix[1][1] + matrix[2][2]) {
		max_sum = matrix[0][0] + matrix[1][1] + matrix[2][2];
		i1 = 0, j1 = 0, i2 = 1, j2 = 1, i3 = 2, j3 = 2;
	}
	// Check main diagonal
	for (int i = 1; i < size - 2; i++) {
		temp_sum = matrix[i][i] + matrix[i + 1][i + 1] + matrix[i + 2][i + 2];
		if (temp_sum > max_sum) {
			max_sum = temp_sum;
			i1 = i; j1 = i;
			i2 = i + 1; j2 = i + 1;
			i3 = i + 2; j3 = i + 2;
		}
	}

	cout << "The maximum sum of three consecutive elements is: " << max_sum << endl;
	cout << "The indexes of the three maximum values are: ["
		<< i1 << "," << j1 << "], [" << i2 << "," << j2 << "], [" << i3 << "," << j3 << "]" << endl;
}

int main() {
	// ---------- MAX_SIZE MATRIX -----------------------------------------------------

	// Task: Контролно 2026
	int size;
	//cout << "Enter the size of the square matrix: ";
	//cin >> size;
	//int max_matrix[MAX_SIZE][MAX_SIZE];
	//readMaxMatrixK(max_matrix, size, size);

	size = 5;
	int max_matrix[MAX_SIZE][MAX_SIZE] = {
		{ 1, 2, 3, 4, 5 },
		{ 1, 2, 3, 4, 5 },
		{ 1, 2, 30, 4, 5 },
		{ 1, 2, 3, 40, 5 },
		{ 1, 2, 3, 4, 50 } };

	printMaxMatrixK(max_matrix, size, size);

	findMaxSumOfThree(max_matrix, size);

}