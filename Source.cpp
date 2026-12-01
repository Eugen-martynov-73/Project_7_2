#include <iostream>

void swap(int& a, int& b) {
	a = b + a;//	На мой взгляд ограничением данного способа является 
	b = a - b;//	преобразование разных типов данных, например если тип 
	a = a - b;}//	данных а - double не совпадает с типом банных b - int.



int main(int argc, char** argv)
{
	int a = 5, b = 8;

	std::cout << "a = " << a << ", b = " << b << std::endl;

	swap(a, b);

	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;
}

