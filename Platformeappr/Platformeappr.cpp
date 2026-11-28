// Platformeappr.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "FormateurAppenant.h"
#include "Formateur.h"
#include "Utilisateur.h"
#include "Apprenant.h"
int main()
{
	FormateurAppenant* FA = new FormateurAppenant("ZAKARIAA");
	FA->suivreCours();
	FA->suivreCours();
	FA->publierCours();
//9-->//afficheractivite est ambigu puisque ona afficheractivite dans classe FORMATEUR ET APPRENANT
	FA->Apprenant::afficherActivite();
	FA->Formateur::afficherActivite();
//11-->// erreur c'est que formateurApprenant herite de classe utulisateur qui admet deux chemin 
	//chemin via classe formateur 
	//chemin via classe apprenant
	//donc la methode ne connait pas quel nom il pris 
	//la solution c'est virtuel  utulisateur pour les deux classe formateur et apprenant
//12-->//les deux chemin (Q11) . nombre de sous objet ona 2 copie de Utulisateur
	//14 zdna constructeur dyal Utulisateur f list d'initialisation dyal FormateurApprenant 
	FA->afficherRole();
	FA->Formateur::afficherRole();
	FA->Apprenant::afficherRole();
	delete FA;

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
