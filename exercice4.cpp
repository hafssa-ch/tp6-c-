
#include <iostream>
#include <string>
using namespace std;

class Employe {
protected:
    string nom;
    int id;
    float salaireDeBase;

public:
    Employe(string n, int i, float s) {
        nom = n;
        id = i;
        salaireDeBase = s;
    }

    virtual void afficherInfos() const {
        cout << "Nom : " << nom << endl;
        cout << "ID : " << id << endl;
        cout << "Salaire de base : " << salaireDeBase << " DH" << endl;
    }

    virtual ~Employe() {
        cout << "Destruction de l'employé : " << nom << endl;
    }
};

class Permanent : public Employe {
private:
    float primeAnnuelle;

public:
    Permanent(string n, int i, float s, float p) : Employe(n, i, s) {
        primeAnnuelle = p;
    }

    void afficherInfos() const override {
        Employe::afficherInfos();
        cout << "Prime annuelle : " << primeAnnuelle << " DH" << endl;
    }
};

class Contractuel : public Employe {
private:
    int dureeContrat;
    float tauxHoraire;

public:
    Contractuel(string n, int i, float s, int d, float t) : Employe(n, i, s) {
        dureeContrat = d;
        tauxHoraire = t;
    }

    float calculerSalaireMensuel(int heures) const {
        return heures * tauxHoraire;
    }

    void afficherInfos() const override {
        Employe::afficherInfos();
        cout << "Durée du contrat : " << dureeContrat << " mois" << endl;
        cout << "Taux horaire : " << tauxHoraire << " DH" << endl;
    }
};

int main() {
    Employe* tab[3];

    tab[0] = new Permanent("Amine", 101, 8000, 2000);
    tab[1] = new Contractuel("Sara", 102, 0, 6, 100);
    tab[2] = new Permanent("Yassine", 103, 9000, 2500);

    for (int i = 0; i < 3; i++) {
        cout << "=== Employé " << i + 1 << " ===" << endl;
        tab[i]->afficherInfos();
        cout << endl;
    }

    for (int i = 0; i < 3; i++) {
        delete tab[i];
    }

    return 0;
}
