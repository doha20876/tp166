#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Observateur {
public:
    virtual void mettreAJour(float t, float h, float p) = 0;
    virtual ~Observateur() {}
};

class StationMeteo {
private:
    float temperature, humidite, pression;
    vector<Observateur*> observateurs;
public:
    void ajouterObservateur(Observateur* o) { observateurs.push_back(o); }
    void setMesures(float t, float h, float p) {
        temperature = t; humidite = h; pression = p;
        notifier();
    }
    void notifier() {
        for (auto o : observateurs) o->mettreAJour(temperature, humidite, pression);
    }
};

class AffichageTemperature : public Observateur {
public:
    void mettreAJour(float t, float, float) override { cout << "Temp: " << t << endl; }
};

class AffichageHumidite : public Observateur {
public:
    void mettreAJour(float, float h, float) override { cout << "Humidite: " << h << endl; }
};

class AffichagePression : public Observateur {
public:
    void mettreAJour(float, float, float p) override { cout << "Pression: " << p << endl; }
};

int main() {
    StationMeteo s;
    AffichageTemperature t;
    AffichageHumidite h;
    AffichagePression p;
    s.ajouterObservateur(&t);
    s.ajouterObservateur(&h);
    s.ajouterObservateur(&p);
    s.setMesures(22.5, 60.3, 1013.2);
}
