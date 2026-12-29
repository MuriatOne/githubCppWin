
#include <iostream>
using namespace std;

int main()
{
    int b;
    int c;
    b = 0;
    c = 0;
    cout << "entrer une valeur b " << endl;
    cin >> b;
    cout << "\n" << endl;
    cout << "entrer une valeur c " << endl;
    cin >> c;
    cout << "\n" << endl;

    for (int i = 1; i <= 20; i++)
    {
        for (int j =1; j < 20; j++)
        {
            cout << "on est au " << j << " ieme, et la valeur est " <<c<< endl;
            if (j == 3)
            {
                break;
            }
        }
        cout << "valeur numero " << i << " est " << b << "\n";
    }
    return 0;
}
