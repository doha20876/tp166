#include <iostream>
#include <string>
using namespace std;

class Forme {
public:
    virtual void afficher() = 0;
    virtual ~Forme() {}
};

class Cercle : public Forme {
public:
    void afficher() override { cout << "Cercle" << endl; }
};

class Carre : public Forme {
public:
    void afficher() override { cout << "Carre" << endl; }
};

class Triangle : public Forme {
public:
    void afficher() override { cout << "Triangle" << endl; }
};

class FabriqueForme {
public:
    static Forme* creerForme(const string& type) {
        if (type == "cercle") return new Cercle();
        if (type == "carre") return new Carre();
        if (type == "triangle") return new Triangle();
        return nullptr;
    }
};

int main() {
    Forme* f1 = FabriqueForme::creerForme("cercle");
    Forme* f2 = FabriqueForme::creerForme("carre");
    f1->afficher();
    f2->afficher();
    delete f1;
    delete f2;
}
