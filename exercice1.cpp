#include <iostream>
#include <string>
using namespace std;

class Personne {
protected:
    string nom;
    int age;

public:
    Personne(string n, int a) {
        nom = n;
        age = a;
    }

    void afficher() const {
        cout << "Nom : " << nom << endl;
        cout << "Âge : " << age << endl;
    }
};

class Etudiant : public Personne {
private:
    string niveau;

public:
    Etudiant(string n, int a, string niv) : Personne(n, a) {
        niveau = niv;
    }

    void afficher() const {
        Personne::afficher();
        cout << "Niveau : " << niveau << endl;
    }
};

int main() {
    Etudiant e("Yassine", 21, "Licence");
    e.afficher();
    return 0;
}
