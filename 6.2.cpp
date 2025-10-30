#include <iostream>
#include <iostream>
#include <iomanip>

using namespace std;
//формування масиву
void Create(int* a, const int n)
{
	for (int i = 0; i < n; i++)
	{
		cin >> a[i];
	}
}
//виведення масиву
void Print(const int* a, const int n, int i = 0)
{
	for (int i = 0; i < n; i++)
	{
		cout << setw(4) << a[i];
	}
	cout << endl;
	
}
//Обчислення суми парних елементів
int SumEven(const int* a, const int n, int i = 0)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		if (a[i] % 2 == 0)
			sum += a[i];
	}
	return sum;
}

int main()
{
	int n;
	cout << "n=";
	cin >> n;

	int* a = new int[n];
	cout << "vvedit elementu masuvy:";
	Create(a, n);

	cout << "pochatkovu:";
	Print(a, n);

	int sum = SumEven(a, n);
	cout << "sumeven=" << sum << endl;
	delete[] a;
	return 0;
}
