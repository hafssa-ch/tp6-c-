
#include <iostream>
using namespace std;

class Compte {
protected:
    int numero;
    double solde;

public:
    Compte(int n, double s) {
        numero = n;
        solde = s;
    }

    void deposer(double montant) {
        solde += montant;
    }

    void retirer(double montant) {
        if (montant <= solde)
            solde -= montant;
        else
            cout << "Solde insuffisant" << endl;
    }

    void afficher() const {
        cout << "Compte N°" << numero << " - Solde : " << solde << " DH" << endl;
    }
};

class CompteEpargne : public Compte {
private:
    double tauxInteret;

public:
    CompteEpargne(int n, double s, double taux) : Compte(n, s) {
        tauxInteret = taux;
    }

    void calculerInteret() {
        double interet = solde * tauxInteret / 100;
        solde += interet;
    }

    void afficher() const {
        Compte::afficher();
        cout << "Taux d'intérêt : " << tauxInteret << "%" << endl;
    }
};

int main() {
    CompteEpargne c1(1001, 2000, 3.5);
    c1.afficher();
    c1.deposer(500);
    c1.retirer(300);
    c1.calculerInteret();
    cout << "\nAprès opérations :" << endl;
    c1.afficher();
    return 0;
}
