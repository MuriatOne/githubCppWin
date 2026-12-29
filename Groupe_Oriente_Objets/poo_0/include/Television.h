
#ifndef TELELIVISION_INCLUDED
#define TELEVISION_INCLUDED
#include <string>

using namespace std;

class Television
{
public:

	Television(string marque);

	bool Allumer();
	bool Eteindre();
	void SetVolume(int vol);
	void ChangerDeChaine(int c);
	int GetVolume();


private:
	int chaine;
	bool estAllume;
	string marque;
	int volume;


};



#endif


