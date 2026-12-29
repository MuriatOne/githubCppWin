
#include <iostream>
#include "CompteBancaire.h"

int main()
{
    // Création d'un objet
    CompteBancaire compte1("Jean Dupont", 2000.0);

    // Affichage initial
    compte1.afficherSolde();

    std::cout << "\n--- Operations bancaires ---\n";

    // Dépôt
    compte1.deposer(500.0);

    // Retrait
    compte1.retirer(200.0);

    // Affichage final
    std::cout << "\n--- Solde final ---\n";
    compte1.afficherSolde();

    return 0;
}
