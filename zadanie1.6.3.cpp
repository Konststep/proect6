#include <iostream>
#include <clocale>
#include <Windows.h>
using namespace std;
int b = 0;
int n = 1;
int res = 0;

int fib(int a)
{
	if (a == 2)
	{
		return 0;
	}
	else {
		res = b + n;
		b = n;
		n = res;
		cout << res << " ";
		}
	return fib(a-1);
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
	cout << b << " " << n << " ";
	fib(a);


	return EXIT_SUCCESS;
}