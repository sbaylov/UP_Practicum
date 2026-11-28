#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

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

int main() {
	// task 1
	int size;
	cin >> size;
	double arr[MAX_SIZE];
	read_array(arr, size);
	write_array(arr, size);

	print_order(arr, size);
	// 1 2 2 2 2 6 7 7 9 10 11
	// 1 2 3 3 3 3 7 8 8 10 11

}