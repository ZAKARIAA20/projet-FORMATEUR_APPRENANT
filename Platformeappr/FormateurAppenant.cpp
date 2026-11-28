#include "FormateurAppenant.h"

FormateurAppenant::FormateurAppenant(string nom ):Formateur(nom),Apprenant(nom),Utilisateur(nom)
{
}

void FormateurAppenant::afficherRole() const
{
	cout << "ID :" << this->id << endl;
	cout << "NOM:" << this->nom << endl;
}

FormateurAppenant::~FormateurAppenant()
{
}
