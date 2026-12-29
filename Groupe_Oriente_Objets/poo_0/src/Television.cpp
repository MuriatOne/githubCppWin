// POO_0.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include "Television.h"
#include <iostream>

using namespace std;

Television::Television(string m)
{
	this->marque = m;
	this->estAllume = false;
}

bool  Television::Allumer()
{
	this->estAllume = true;

	return this->estAllume;

}

bool Television::Eteindre()
{

	this->estAllume = false;
	return this->estAllume;
}

void Television::SetVolume(int s)
{
	this->volume = s;

}

int Television::GetVolume()
{
	return this->volume;
}

void Television::ChangerDeChaine(int c)
{
	this->chaine = c;

}