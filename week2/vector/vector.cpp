#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Declarare
    vector<int> v;                 // vector gol
    vector<int> w = {10, 20, 30};  // vector cu valori initiale

    // push_back: adauga un element la sfarsit
    v.push_back(5);
    v.push_back(8);
    v.push_back(3);

    // size: numarul de elemente
    cout << "size: " << v.size() << endl;

    // acces la elemente: v[i], front, back
    cout << "v[1]: " << v[1] << endl;
    cout << "front: " << v.front() << endl;
    cout << "back: " << v.back() << endl;

    // parcurgere cu indice
    cout << "elemente: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    // parcurgere range-based
    cout << "elemente (for-each): ";
    for (int x : w) {
        cout << x << " ";
    }
    cout << endl;

    // pop_back: sterge ultimul element
    v.pop_back();
    cout << "dupa pop_back, size: " << v.size() << endl;

    // empty: verifica daca e gol
    if (v.empty()) {
        cout << "e gol" << endl;
    } else {
        cout << "nu e gol" << endl;
    }

    // clear: sterge toate elementele
    v.clear();
    if (v.empty()) {
        cout << "dupa clear, e gol" << endl;
    } else {
        cout << "dupa clear, nu e gol" << endl;
    }

    return 0;
}
