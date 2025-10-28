#include <iostream>
#include <iomanip>
#include <utility> 

void swapAdjacentElements(int i, int* array, size_t array_size);
void printArray(int i, int* array, size_t array_size);

template<typename T>
void swapAdjacentElements(int i, T* array, size_t array_size);

template<typename T>
void printArray(int i, T* array, size_t array_size);

int main() {
	const size_t array_size = 10;
	
	int array[array_size] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

	char c_array[array_size] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j' };


	
	std::cout << "Int Array Original: ";
	printArray(0, array, array_size); 

	swapAdjacentElements(0, array, array_size);

	std::cout << "Int Array Modified: ";

	printArray(0, array, array_size);

	std::cout << std::endl;



	std::cout << "Char Array Original: ";
	printArray(0, c_array, array_size); 

	
	swapAdjacentElements(0, c_array, array_size);

	
	std::cout << "Char Array Modified: ";

	printArray(0, c_array, array_size); 

	return 0;
}


void printArray(int i, int* array, size_t array_size) {
	if (i == array_size) {
		std::cout << std::endl; 
		return;
	}
	std::cout << array[i] << std::setw(4);
	printArray(i + 1, array, array_size);
}

//рекурс. ф. яка міняє елем.
void swapAdjacentElements(int i, int* array, size_t array_size) {
	if (i + 1 >= array_size) {
		return;
	}

	std::swap(array[i], array[i + 1]);
	swapAdjacentElements(i + 2, array, array_size);
}

template<typename T>
void printArray(int i, T* array, size_t array_size) {
	if (i == array_size) {
		std::cout << std::endl;
		return;
	}
	std::cout << array[i] << std::setw(4);
	printArray(i + 1, array, array_size);
}

//рекурс. ф. яка міняє елем.
template<typename T>
void swapAdjacentElements(int i, T* array, size_t array_size) {
	if (i + 1 >= array_size) {
		return;
	}
	std::swap(array[i], array[i + 1]);
	swapAdjacentElements(i + 2, array, array_size);
}