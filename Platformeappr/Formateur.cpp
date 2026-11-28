#include "Formateur.h"

Formateur::Formateur( string nom):Utilisateur(nom),nbCoursCrees(0)
{

}

void Formateur::publierCours()
{
	nbCoursCrees++;
}

void Formateur::afficherActivite() const
{
	cout << "TOTAL F :" << nbCoursCrees << endl;
}

void Formateur::afficherRole() const
{
	cout << "je suis FORMATEUR" << endl;
}

Formateur::~Formateur()
{
}
