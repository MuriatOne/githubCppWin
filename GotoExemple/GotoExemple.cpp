
#include <iostream>
using namespace std;

int main()
{
      int d;
etapePremiere:

    cout << "Saisir un nombre different de 12 \n" << endl;
    cin >> d;
    if (d == 12)
    {
        cout << "Ndoro Mas ! met une valeur different de 12 !!" << endl;
        goto etapePremiere;
    }
    else
        cout << "bravo !!"<< endl;
    return 0;
}

