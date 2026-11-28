#include "Utilisateur.h"
int Utilisateur::cmpt = 0;
Utilisateur::Utilisateur()
{
}
Utilisateur::Utilisateur( string nom):id(++cmpt),nom(nom)
{

}

void Utilisateur::afficherProfile() const
{
	cout << "ID : " << this->id << endl;
	cout << "NOM :" << this->nom << endl;
}

Utilisateur::~Utilisateur()
{
}
