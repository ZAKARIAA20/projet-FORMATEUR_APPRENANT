#pragma once
#include "Apprenant.h"
#include "Formateur.h"
class FormateurAppenant :
    public Apprenant,public Formateur
{
public:
    FormateurAppenant( string nom);
    void afficherRole()const override;
    ~FormateurAppenant();

};

