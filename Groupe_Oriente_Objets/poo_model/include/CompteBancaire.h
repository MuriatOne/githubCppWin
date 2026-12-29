
#ifndef COMPTEBANCAIRE_H
#define COMPTEBANCAIRE_H

#include <string>

class CompteBancaire
{
private:

    // Attributs privés
    std::string titulaire;
    double solde;

public:

    // Constructeur
    CompteBancaire(std::string nom, double montant);

    // Méthodes publiques
    void deposer(double montant);
    void retirer(double montant);
    void afficherSolde() const;
};

#endif
