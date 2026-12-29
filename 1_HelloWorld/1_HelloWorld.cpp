#include <iostream>
using namespace std;

int getnum()

{
	int num{};
	cout << " saisir dol Gatutkoco Superman !!!" << endl;
	cin >> num;

	return num;

}

int add(int n1, int n2)
{
	return n1 + n2;

}



int main()
{

	int num1 = { getnum() };
	int num2 = { getnum() };
	
	cout << "le resultat du ? + ? est  " << add(num1,num1) << endl;


	return 0;

}

