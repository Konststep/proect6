#include <iostream>
#include <clocale>
#include <Windows.h>
using namespace std;


void kor(int value, int power, int result = 1)
{
	for (int i = 0; i < power; i++)
	{
		result *= value;
	}
	cout << value << " в степени " << power << " = " << result << endl;

}

int main()
{
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	kor(5, 2);
	kor(3, 3);
	kor(4, 4);


	return EXIT_SUCCESS;
}