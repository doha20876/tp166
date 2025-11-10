#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class StrategieTri {
public:
    virtual void trier(vector<string>& v) = 0;
    virtual ~StrategieTri() {}
};

class TriCroissant : public StrategieTri {
public:
    void trier(vector<string>& v) override { sort(v.begin(), v.end()); }
};

class TriDecroissant : public StrategieTri {
public:
    void trier(vector<string>& v) override { sort(v.rbegin(), v.rend()); }
};

class TriParLongueur : public StrategieTri {
public:
    void trier(vector<string>& v) override {
        sort(v.begin(), v.end(), [](const string& a, const string& b) { return a.size() < b.size(); });
    }
};

class GestionnaireTri {
private:
    StrategieTri* strategie;
public:
    GestionnaireTri(StrategieTri* s = nullptr) : strategie(s) {}
    void setStrategie(StrategieTri* s) { strategie = s; }
    void trier(vector<string>& v) {
        if (strategie) strategie->trier(v);
    }
};

int main() {
    vector<string> v = {"pomme", "banane", "kiwi", "orange"};
    GestionnaireTri g(new TriCroissant());
    g.trier(v);
    for (auto& e : v) cout << e << " ";
    cout << endl;
    g.setStrategie(new TriParLongueur());
    g.trier(v);
    for (auto& e : v) cout << e << " ";
}
