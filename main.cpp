#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Animal {
protected:
    string vid;
    double white;
    double dlina;
    string puplule;
    int age;
public:
    Animal() { }
    Animal(string v, double w, double d, string p, int a) {
        vid = v;
        white = w;
        dlina = d;
        puplule = p;
        age = a;
    }

    virtual ~Animal() { }

    void SetVid(string newVid) { vid = newVid; }
    void SetWhite(double newWhite) { white = newWhite; }
    void SetDlina(double newDlina) { dlina = newDlina; }
    void SetPuplule(string newPuplule) { puplule = newPuplule; }
    void SetAge(int newAge) { age = newAge; }

    const string GetVid() const { return vid; }
    const double GetWhite() const { return white; }
    const double GetDlina() const { return dlina; }
    const string GetPuplule() const { return puplule; }
    const int GetAge() const { return age; }

    virtual void Print() {
        cout << "Vid: " << vid << endl;
        cout << "White: " << white << endl;
        cout << "Dlina: " << dlina << endl;
        cout << "Puplule: " << puplule << endl;
        cout << "Age: " << age << endl;
    }

    virtual void addAnimal() {
        cout << "Vid: "; cin >> vid;
        cout << "White: "; cin >> white;
        cout << "Dlina: "; cin >> dlina;
        cin.ignore();
        cout << "Puplule: "; getline(cin, puplule);
        cout << "Age: "; cin >> age;
    }

    virtual void MakeSound() {
        cout << "Animal makes a sound" << endl;
    }

    virtual string GetType() const {
        return "Animal";
    }
};

class Slon: public Animal {
protected:
    double dlinaHobota;
    string materic;
public:
    Slon() { }
    Slon(string v, double w, double d, string p, int a, double dH, string m): Animal(v, w, d, p, a)
    {
        dlinaHobota = dH;
        materic = m;
    }

    void SetDlinaHobota(double newDlinaHobota) { dlinaHobota = newDlinaHobota; }
    void SetMateric(string newMateric) { materic = newMateric; }

    const double GetDlinaHobota() const { return dlinaHobota; }
    const string GetMateric() const { return materic; }

    void Print() override {
        Animal::Print();
        cout << "Dlina hobota: " << dlinaHobota << endl;
        cout << "Materic: " << materic << endl;
    }

    void addSlon() {
        cout << "Dlina hobota: "; cin >> dlinaHobota;
        cin.ignore();
        cout << "Materic: "; getline(cin, materic);
    }

    void MakeSound() override {
        cout << "Slon trubyt!" << endl;
    }

    string GetType() const override {
        return "Slon";
    }
};

class Pingvin: public Animal {
protected:
    string materic;
    string color;
public:
    Pingvin() { }
    Pingvin(string v, double w, double d, string p, int a, string m, string c): Animal(v, w, d, p, a) {
        materic = m;
        color = c;
    }

    void SetMateric(string newMateric) { materic = newMateric; }
    void SetColor(string newColor) { color = newColor; }

    const string GetMateric() const { return materic; }
    const string GetColor() const { return color; }

    void Print() override {
        Animal::Print();
        cout << "Materic: " << materic << endl;
        cout << "Color: " << color << endl;
    }

    void addPingvin() {
        cin.ignore();
        cout << "Materic: "; getline(cin, materic);
        cout << "Color: "; getline(cin, color);
    }

    void MakeSound() override {
        cout << "Pingvin krychat!" << endl;
    }

    string GetType() const override {
        return "Pingvin";
    }
};

class Popygau: public Animal {
protected:
    bool spic;
    string color;
public:
    Popygau() { }
    Popygau(string v, double w, double d, string p, int a, bool s, string c): Animal(v, w, d, p, a) {
        spic = s;
        color = c;
    }

    void SetSpic(bool newSpic) { spic = newSpic; }
    void SetColor(string newColor) { color = newColor; }

    const bool GetSpic() const { return spic; }
    const string GetColor() const { return color; }

    void Print() override {
        Animal::Print();
        if (spic == true) {
            cout << "Spic: yes" << endl;
        } else {
            cout << "Spic: not" << endl;
        }
        cout << "Color: " << color << endl;
    }

    void addPopygau() {
        int TrueFalse;
        cout << "Spic(1 - true, 2 - false): "; cin >> TrueFalse;
        spic = (TrueFalse == 1);
        cin.ignore();
        cout << "Color: "; getline(cin, color);
    }

    void MakeSound() override {
        cout << "Popygau govoryt!" << endl;
    }

    string GetType() const override {
        return "Popygau";
    }
};

class Akula: public Animal {
protected:
    int sctrengKus;
public:
    Akula() { }
    Akula(string v, double w, double d, string p, int a, int sK): Animal(v, w, d, p, a) {
        sctrengKus = sK;
    }

    void SetSctrehgKuc(int newSctrehgKuc) { sctrengKus = newSctrehgKuc; }
    const int GetSctrehgKuc() const { return sctrengKus; }

    void Print() override {
        Animal::Print();
        cout << "Sila kus: " << sctrengKus << endl;
    }

    void addAkula() {
        cout << "Sila kus: "; cin >> sctrengKus;
    }

    void MakeSound() override {
        cout << "Akula molchat..." << endl;
    }

    string GetType() const override {
        return "Akula";
    }
};

void ShowMenu() {
    cout << "1. Dobavyt Slona" << endl;
    cout << "2. Dobavyt Pingvina" << endl;
    cout << "3. Dobavyt Popygaya" << endl;
    cout << "4. Dobavyt Akulu" << endl;
    cout << "5. Pokazaty vseh zvirin" << endl;
    cout << "6. Posluhaty zvuky" << endl;
    cout << "0. Vyhid" << endl;
    cout << "Vybir: ";
}

int main() {
    vector<Animal*> zoo;
    int choice;

    // Pryklady stvorennya obyektiv cherez ukazateli
    zoo.push_back(new Slon("Africansky slon", 5000, 6.5, "Savana", 15, 2.5, "Afrika"));
    zoo.push_back(new Pingvin("Imperatorsky pingvin", 30, 1.1, "Antarktyka", 5, "Antarctica", "Chorno-bily"));
    zoo.push_back(new Popygau("Ara", 1.2, 0.9, "Tropiki", 8, true, "Krasniy"));
    zoo.push_back(new Akula("Bila akula", 2000, 6.0, "Okean", 10, 500));

    while(true) {
        ShowMenu();
        cin >> choice;

        if(choice == 0) break;

        switch(choice) {
            case 1: {
                Animal* s = new Slon();
                s->addAnimal();
                ((Slon*)s)->addSlon();
                zoo.push_back(s);
                cout << "Slon dodano!" << endl;
                break;
            }
            case 2: {
                Animal* p = new Pingvin();
                p->addAnimal();
                ((Pingvin*)p)->addPingvin();
                zoo.push_back(p);
                cout << "Pingvin dodano!" << endl;
                break;
            }
            case 3: {
                Animal* pop = new Popygau();
                pop->addAnimal();
                ((Popygau*)pop)->addPopygau();
                zoo.push_back(pop);
                cout << "Popygay dodano!" << endl;
                break;
            }
            case 4: {
                Animal* a = new Akula();
                a->addAnimal();
                ((Akula*)a)->addAkula();
                zoo.push_back(a);
                cout << "Akula dodano!" << endl;
                break;
            }
            case 5: {
                for(int i = 0; i < zoo.size(); i++) {
                    cout << "\n--- " << zoo[i]->GetType() << " #" << i+1 << " ---" << endl;
                    zoo[i]->Print();
                }
                break;
            }
            case 6: {
                for(int i = 0; i < zoo.size(); i++) {
                    cout << zoo[i]->GetType() << ": ";
                    zoo[i]->MakeSound();
                }
                break;
            }
            default:
                cout << "Nevірny vybir!" << endl;
        }
    }

    for(int i = 0; i < zoo.size(); i++) {
        delete zoo[i];
    }

    return 0;
}