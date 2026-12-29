#include "Pip.h"

#include <iostream>
#include <string>
using namespace std;

Pip::Pip()
{
	m_tag = "P8104";
	m_dia = 100;
	m_mat = "GRP";
	m_tem = 40;
	m_len = 6000;

}

void Pip::afficher()
{
	int a1 = this->m_dia;
	string a2 = this->m_mat;
	int a3 = this->m_tem;
	int a4 = this->m_len;
	string t = this->m_tag;
	
	cout << "le pipe tag est " << t <<"\n" << endl;
	cout << "le dn est " << a1 << "\n" << endl;
	cout << "la matiere 1 est " << a2 << "\n" << endl;
	cout << "la longueur est " << a4 << "\n" << endl;
	cout << "la condition de temperature est " << a3 << "\n" << endl;
}


