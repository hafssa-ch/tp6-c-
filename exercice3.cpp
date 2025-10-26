
#include <iostream>
#include <string>
using namespace std;

class Produit {
protected:
    string nom;
    double prix;

public:
    Produit(string n, double p) {
        nom = n;
        prix = p;
    }

    virtual void afficherInfos() const {
        cout << "Produit : " << nom << endl;
        cout << "Prix : " << prix << " DH" << endl;
    }
};

class ProduitAlimentaire : public Produit {
private:
    string dateExpiration;

public:
    ProduitAlimentaire(string n, double p, string date) : Produit(n, p) {
        dateExpiration = date;
    }

    void afficherInfos() const override {
        Produit::afficherInfos();
        cout << "Date d'expiration : " << dateExpiration << endl;
    }
};

class ProduitElectronique : public Produit {
private:
    int garantie;

public:
    ProduitElectronique(string n, double p, int g) : Produit(n, p) {
        garantie = g;
    }

    void afficherInfos() const override {
        Produit::afficherInfos();
        cout << "Garantie : " << garantie << " ans" << endl;
    }
};

int main() {
    ProduitAlimentaire p1("Lait", 10.5, "12/2025");
    ProduitElectronique p2("Télévision", 3500, 2);

    cout << "=== Produit Alimentaire ===" << endl;
    p1.afficherInfos();

    cout << "\n=== Produit Électronique ===" << endl;
    p2.afficherInfos();

    return 0;
}
