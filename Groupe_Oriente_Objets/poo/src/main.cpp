
#include <iostream>
using namespace std;

class Perso
{
public:
    int xp;
    int power;

    Perso(int p)
    { //le constructeur qui permet de définir les attributs
        xp = 80;
        power = p;
        gold = 1000;
    }
  
    void increaseGold(int po)
    {
        gold += po;//   gold = golf + po; ici la fonction ne fait que calculer
    }

    void setGold(int c)
    {
        gold = c;//   gold = golf + po; ici la fonction ne fait que calculer
    }

    int getGold()
    {
        return gold;
    }

private:
    int gold;
};


int main()
{
    Perso Wagimin(200);
    Perso Seger(500);

    cout << "gold de Seger est " << Seger.getGold() << "\n" << endl;
    cout << "xp de Seger est " << Seger.xp << "\n" << endl;
    cout << "power de wagimin est " << Seger.power<< "\n" << endl;

    Seger.increaseGold(30);

    cout << "gold de Seger apres etre augmente est " << Seger.getGold() << "\n" << endl;

    return 0;

}