#pragma once
#include "Utilisateur.h"
class Formateur :
   virtual public Utilisateur
{
private:
    int nbCoursCrees;
public:
    Formateur( string nom);
    void publierCours();
    void afficherActivite()const;
    void afficherRole()const;
    ~Formateur();
};

