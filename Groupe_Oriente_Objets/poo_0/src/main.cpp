#include <iostream>
#include "../include/Television.h"

using namespace std;


int main()
{
	Television maTele("Sony");
	bool t;
	t = maTele.Allumer();
	t = maTele.Eteindre();


	if (t == true)
		cout << "maintenant ma tele est allume " << endl;
	else
		cout << " ma tele est eteinte " << endl;

	return 0;



}
