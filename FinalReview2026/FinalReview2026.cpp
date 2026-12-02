#include <iostream>
using namespace std;

int main()
{
	double prices[5] = { 0 };
	int i = 0;
	while (i < 5)
	{
		cout << "Enter the value for prices [" << i << "] ==> ";
		cin >> prices[i];

		i++;
	}
	cout << "\nThe Prices in descending order\n";
	for (int i = 4; i >= 0; i--)
	{
		cout << prices[i] << endl;
	}
}


