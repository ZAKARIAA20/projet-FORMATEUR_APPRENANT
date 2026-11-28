#pragma once
#include <iostream>
using namespace std;
class Utilisateur
{
protected:
	int id;
	string nom;
	static int cmpt;
public:
	Utilisateur();
	Utilisateur( string nom);
	virtual void afficherProfile()const;
	virtual void afficherRole()const=0;

	~Utilisateur();



};

