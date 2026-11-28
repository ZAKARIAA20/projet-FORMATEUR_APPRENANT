#pragma once
#include "Utilisateur.h"
class Apprenant :
  virtual public Utilisateur
{
private:
    int nbCoursSuivis;
public:
    Apprenant(string nom);
    void suivreCours();
    void afficherActivite()const;
    void afficherRole()const;
    ~Apprenant();
};

