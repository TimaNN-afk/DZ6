#include <iostream>
#include <Windows.h>
#include <string>

template<typename type>
type* SpawnArray(size_t& size); // Инициализация динамического массива
template<typename type>
void PrintArray(type* arr, size_t& size); // Печать динамического массива
template<typename type>
void DeleteArray(type* arr); // Удаление динамического массива
template<typename type>
void PushBackArray(type* (&arr), size_t& size, type& input); // Добавление элемента в конец массива

template<typename type>
void PlusArrayIndex(type* (&arr), size_t& size, type& input, int* index);
template<typename type>
void PlusArrayIndex(type* (&arr), size_t& size, type& input, int index);
template<typename type>
void MinusArrayIndex(type* (&arr), size_t& size, int* index);
template<typename type>
void MinusArrayIndex(type* (&arr), size_t& size, int index);


void Actions();

int main() 
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Actions();

	return 0;
}

void Actions() // Мне лень делать хорошую функцию для проверки сделанных функций
{
	int input{}, inputIndex{};
	size_t size = 0;
	int* arr = SpawnArray<int>(size);
	for (int i = 0; i < 6; i++)
	{
		std::cout << "Ввод: ";
		std::cin >> input;
		PushBackArray(arr, size, input);
		PrintArray(arr, size);
	}
	for (int i = 0; i < 3; i++)
	{
		std::cout << "Ввод: ";
		std::cin >> input;
		std::cout << "Ввод индекса: ";
		std::cin >> inputIndex;
		PlusArrayIndex(arr, size, input, &inputIndex);
		PrintArray(arr, size);
	}
	for (int i = 0; i < 2; i++)
	{
		std::cout << "Ввод индекса: ";
		std::cin >> inputIndex;
		MinusArrayIndex(arr, size, &inputIndex);
		PrintArray(arr, size);
	}
	DeleteArray(arr);
}

template<typename type>
type* SpawnArray(size_t& size)
{
	type* arr = new type[size];
	return arr;
}

template<typename type>
void PrintArray(type* arr, size_t& size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}

template<typename type>
void DeleteArray(type* arr)
{
	delete[] arr;
	arr = nullptr;
}

template<typename type>
void PushBackArray(type* (&arr), size_t& size, type& input)
{
	size++;
	type* tempArr = new type[size]{};
	for (int i = 0; i < size - 1; i++)
	{
		tempArr[i] = arr[i];
	}
	tempArr[size - 1] = input;
	delete[] arr;
	arr = new type[size]{};
	std::swap(arr, tempArr);
	delete[] tempArr;
	tempArr = nullptr;
}

template<typename type>
void PlusArrayIndex(type* (&arr), size_t& size, type& input, int* index) 
{
	size++;
	type* tempArr = new type[size]{};
	for (int i = 0; i < *index; i++)
	{
		tempArr[i] = arr[i];
	}
	tempArr[*index] = input;
	for (int i = *index; i < size - 1; i++)
	{
		tempArr[i + 1] = arr[i];
	}
	delete[] arr;
	arr = new type[size]{};
	std::swap(arr, tempArr);
	delete[] tempArr;
	tempArr = nullptr;
}
template<typename type>
void PlusArrayIndex(type* (&arr), size_t& size, type& input, int index)
{
	size++;
	type* tempArr = new type[size]{};
	for (int i = 0; i < index; i++)
	{
		tempArr[i] = arr[i];
	}
	tempArr[index] = input;
	for (int i = index; i < size - 1; i++)
	{
		tempArr[i + 1] = arr[i];
	}
	delete[] arr;
	arr = new type[size]{};
	std::swap(arr, tempArr);
	delete[] tempArr;
	tempArr = nullptr;
}

template<typename type>
void MinusArrayIndex(type* (&arr), size_t& size, int* index)
{
	size--;
	type* tempArr = new type[size]{};
	for (int i = 0, j = 0; j < size + 1; i++, j++)
	{
		i != *index ? tempArr[i] = arr[j] : j++, tempArr[i] = arr[j];
	}
	delete[] arr;
	arr = new type[size]{};
	std::swap(arr, tempArr);
	delete[] tempArr;
	tempArr = nullptr;
}
template<typename type>
void MinusArrayIndex(type* (&arr), size_t& size, int index)
{
	size--;
	type* tempArr = new type[size]{};
	for (int i = 0, j = 0; j < size + 1; i++, j++)
	{
		i != index ? tempArr[i] = arr[j] : j++, tempArr[i] = arr[j];
	}
	delete[] arr;
	arr = new type[size]{};
	std::swap(arr, tempArr);
	delete[] tempArr;
	tempArr = nullptr;
}