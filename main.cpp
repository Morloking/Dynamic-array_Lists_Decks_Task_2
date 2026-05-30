#include <iostream>


void printDynamicArray(int* arr, int& logicSize, int& factSize, char mode) {
	if (mode=='b') std::cout << "Динамический массив: ";//base
	else if (mode=='l') std::cout << "Спасибо! Ваш массив: ";//last
	for (int i = 0; i < factSize; ++i) {
		if (i<logicSize) {
			std::cout << arr[i] << " ";
		}
		else {
			std::cout << '_';
			if (i == factSize - 1) {
				std::cout << "\n";
			}
			else {
				std::cout << " ";
			}
		}

	}

}

void addElement(int element,int& logicSize,int* arr) {
	arr[logicSize] = element;
	++logicSize;
	return;
}

int* appendToDynamicArray(int inputNum, int& logicSize,int& factSize, int* arr) {
	if (logicSize == factSize) {
		int* newArray = new int[factSize*2];
		for (int i = 0; i < logicSize; ++i) {
			newArray[i] = arr[i];
		}
		delete[] arr;
		factSize *= 2;
		addElement(inputNum, logicSize, newArray);
		return newArray;
	}
	else {
		addElement(inputNum, logicSize, arr);
		return arr;
	}
}

int main() {
	setlocale(LC_ALL, "RUSSIAN");

	int factSize{ 0 }, logicSize{ 0 };
	
	while (true) {
		std::cout << "Введите фактичеcкий размер массива: ";
		std::cin >> factSize;
		std::cout << "Введите логический размер массива: ";
		std::cin >> logicSize;

		if (logicSize > factSize) {
			std::cerr << "Ошибка! Логический размер массива не может превышать фактический!\n\n";
			continue;
		}
		break;
	}

	int* array = new int[factSize];

	int count{ 0 };
	while (count != logicSize) {
		std::cout << "Введите arr[" << count << "]:";
		std::cin >> array[count];
		++count;
	}
	printDynamicArray(array, logicSize, factSize,'b');

	int input{ -1 };
	while (input!=0) {
		std::cout << "Введите элемент для добавления: ";
		std::cin >> input;
		if (input == 0) {
			printDynamicArray(array, logicSize, factSize, 'l');
			break;
		}
		array = appendToDynamicArray(input, logicSize, factSize,array); //ошибка
		printDynamicArray(array, logicSize, factSize, 'b');
	}
	

	delete[] array;

	return 0;
}




