#include <iostream>
using namespace std;

int main()
{
    int d;
    d = 0;

    ici:
    cout << "resoudre 3 + 6 !\n";
    cin >> d;

    while ( d != 9 )
    {
        cout << "mais non endouille, essai encore ! une autre valeur que " << d <<"\n" << endl;
        goto ici;
    }

    cout << "bravo ! tu as trouve la valeur \n" << endl;

    return 0;
}
