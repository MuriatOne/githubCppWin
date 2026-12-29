
#include <iostream>
#include "CompteBancaire.h"

// Constructeur
CompteBancaire::CompteBancaire(std::string nom, double montant)
{
    titulaire = nom;
    solde = montant;
}

// Déposer de l'argent
void CompteBancaire::deposer(double montant)
{
    if (montant > 0)
    {
        solde += montant;
        std::cout << "mais sans deconner ! : "
                  << montant << " euros\n";
    }
    else
    {
        std::cout << "Montant invalide !\n";
    }
}

// Retirer de l'argent
void CompteBancaire::retirer(double montant)
{
    if (montant > 0 && montant <= solde)
    {
        solde -= montant;
        std::cout << "Retrait effectue : "
                  << montant << " euros\n";
    }
    else
    {
        std::cout << "Retrait impossible !\n";
    }
}

// Afficher le solde
void CompteBancaire::afficherSolde() const
{
    std::cout << "Titulaire : " << titulaire << '\n';
    std::cout << "Solde : " << solde << " euros\n";
}
