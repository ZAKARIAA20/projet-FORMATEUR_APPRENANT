#include "Apprenant.h"

Apprenant::Apprenant(string nom):nbCoursSuivis(0),Utilisateur(nom)
{

}

void Apprenant::suivreCours()
{
	nbCoursSuivis++;

}

void Apprenant::afficherActivite() const
{
	cout << "TOTAL A:" << this->nbCoursSuivis << endl;
}

void Apprenant::afficherRole() const
{
	cout<<"je suis APPRENANT"<<endl;
}

Apprenant::~Apprenant()
{
}

