#include <iostream>
#include <clocale>
#include <Windows.h>
using namespace std;


void fib(int a, int next=1, int res = 0)
{
	int b=0;
	cout << b << " " << next << " ";

	for (int i = 0; i < a-2; i++)
	{
		res = b + next;
		b = next;
		next = res;
		
		cout << res << " ";
		
		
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