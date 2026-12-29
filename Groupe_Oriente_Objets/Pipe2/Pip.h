#ifndef DEF_PIP
#define DEF_PIP
#include <string>
using namespace std;

class Pip
{
public:
	Pip();
	Pip(string x);
	void afficher();
	void getMat();



private:
	int m_dia;
	string m_mat;
	int m_tem;
	int m_len;
	string m_tag;
};


#endif
