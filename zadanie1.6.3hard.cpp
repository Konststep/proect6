#include <iostream>
#include <clocale>
#include <Windows.h>
using namespace std;


void fib(int a, unsigned long long next=1, unsigned long long res = 0)
{
	unsigned long long b = 0;
	
	cout << b << " \n" << next << " \n";

	for (int i = 0; i < a-2; i++)
	{
		res = b + next;
		b = next;
		next = res;
		cout << res << " \n";
	}
}

int main()
{
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int a;

	cout << "Введите число : " << endl;
	cin >> a;
	cout << "Числа Фибоначчи : " << endl;

	fib(a);

	return EXIT_SUCCESS;
}