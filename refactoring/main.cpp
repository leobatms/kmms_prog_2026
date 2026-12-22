#include <iostream>

void generate_array(int* const arr, const int size);
void print_array(const int* const arr, const int size);

int main() {
    const int arr_size = 10;
    int arr[arr_size];

    generate_array(arr, arr_size);

    print_array(arr, arr_size);

    for (int i = 0; i < arr_size; i++) {
        int temp = arr[i];
        arr[i] = arr[arr_size - 1 - i];
        arr[arr_size - 1 - i] = temp;
    }

    print_array(arr, arr_size);

    return 0;
}

void generate_array(int* const arr, const int size) {
	for (int i = 0; i < size; i++) {
		arr[i] = rand() % size;
	}
}

void print_array(const int* const arr, const int size) {
	const char format = ' ';
	for (int i = 0; i < size; i++) {
		std::cout << arr[i] << format;
	}
	std::cout << std::endl;
}