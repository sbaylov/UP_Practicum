#include <iostream>
using std::cout;
using std::cin;
using std::endl;

const int MAX_SIZE = 20;

void read_array(double arr[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cin >> arr[i];
	}
}

void write_array(double arr[MAX_SIZE], int size) {
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

void print_order(double arr[MAX_SIZE], int size) {
	int order = 1;
	cout << order << " ";
	for (int i = 1; i < size; i++) {		
		if (arr[i-1] > arr[i]) {
			order = i + 1;
		}
		cout << order << " ";
	}
}

void readMaxMatrix8(int matrix[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cin >> matrix[i][j];
		}
	}
}
void printMaxMatrix8(int matrix[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << "\n";
	}
}


int main_week8() {
	// ---------- MAX_SIZE MATRIX -----------------------------------------------------
	
	// Task: Контролно 2026
	//int size;
	//cout << "Enter the size of the square matrix: ";
	//cin >> size;
	//int max_matrix[MAX_SIZE][MAX_SIZE];
	//readMaxMatrix8(max_matrix, size, size);
	
	int size = 5;
	int max_matrix[MAX_SIZE][MAX_SIZE] = { 
		{ 1, 2, 3, 4, 5 },
		{ 1, 2, 3, 4, 5 },
		{ 1, 2, 30, 4, 5 },
		{ 1, 2, 3, 40, 5 }, 
		{ 1, 2, 3, 4, 50 } };

	printMaxMatrix8(max_matrix, size, size);


	// task 1: Напишете програма, която приема от стандартния вход цяло число N (0 < N <= 100), 
	// последвано от N на брой дробни числа, представящи редица от точки на участници в състезание. 
	// Очакваме подадената редица да бъде предварително сортирана в намаляващ ред.
	// Програмата трябва да принтира мястото на всеки участник в класирането.Мястото започва от 1 и 
	// намалява за всеки следващ участник, като участници с еднакви точки получават едно и също място, 
	// а междинните места(които участници биха имали, ако не бяха с еднакви точки) се пропускат.
	//int size;
	//cin >> size;
	//double arr[MAX_SIZE];
	//read_array(arr, size);
	//write_array(arr, size);

	//print_order(arr, size);

	return 0;
}