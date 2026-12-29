

#include <iostream>
using namespace std;

int main()
{
    //exemple un tableau de pression de service dans un intallation
    int pression[12] = {2,5,8,9,12,80,5,6,78,19,45,90};
    int NbPipHp = 0;

    for (int i = 0; i < 12; i++)
    {
        if (pression[i] >= 60)
        {
            NbPipHp++;
        }

    }
        cout << "Dans cet installation il y a " << NbPipHp << " pipes de haute pression" << endl;
        
        return 0;
    
}
