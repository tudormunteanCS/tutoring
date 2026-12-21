#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    // Declarare: cheie string -> valoare int
    map<string, int> d;

    // adaugare / modificare cu d[cheie] = valoare
    d["lebron_puncte"] = 25;
    d["lebron_rebounds"] = 7;
    d["curry_puncte"] = 27;

    // insert: adauga o pereche (nu suprascrie daca cheia exista)
    d.insert({"jokic_rebounds", 12});

    // size: numarul de perechi
    cout << "size: " << d.size() << endl;

    // acces la valoare
    cout << "lebron_puncte: " << d["lebron_puncte"] << endl;

    // count: 1 daca cheia exista, 0 altfel
    if (d.count("curry_puncte") == 1) {
        cout << "curry_puncte exista" << endl;
    } else {
        cout << "curry_puncte nu exista" << endl;
    }
    if (d.count("doncic_puncte") == 1) {
        cout << "doncic_puncte exista" << endl;
    } else {
        cout << "doncic_puncte nu exista" << endl;
    }

    // find: cauta cheia, returneaza d.end() daca nu o gaseste
    if (d.find("jokic_rebounds") != d.end()) {
        cout << "jokic_rebounds: " << d.find("jokic_rebounds")->second << endl;
    }

    // parcurgere: cheile apar in ordine alfabetica
    for (pair<string, int> p : d) {
        cout << p.first << " -> " << p.second << endl;
    }

    // erase: sterge o cheie
    d.erase("lebron_rebounds");
    cout << "dupa erase, size: " << d.size() << endl;

    // empty / clear
    d.clear();
    if (d.empty()) {
        cout << "dupa clear, e gol" << endl;
    } else {
        cout << "dupa clear, nu e gol" << endl;
    }

    return 0;
}
