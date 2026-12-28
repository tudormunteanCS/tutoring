#include <iostream>
#include <vector>
using namespace std;

int main() {
    // IMPORTANT: cautarea binara merge doar pe un sir sortat
    vector<int> v = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = v.size();

    cout << "Sirul: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    int x;
    cout << "Numarul cautat: ";
    cin >> x;

    int st = 0;        // capatul din stanga
    int dr = n - 1;    // capatul din dreapta
    int poz = -1;      // pozitia lui x (-1 = nu a fost gasit)

    // cat timp mai avem elemente intre st si dr
    while (st <= dr && poz == -1) {
        int mij = (st + dr) / 2;
        cout << "st = " << st << ", dr = " << dr << ", v[" << mij << "] = " << v[mij] << endl;

        if (v[mij] == x) {
            poz = mij;       // l-am gasit
        } else if (v[mij] < x) {
            st = mij + 1;    // x e mai mare: cautam in jumatatea dreapta
        } else {
            dr = mij - 1;    // x e mai mic: cautam in jumatatea stanga
        }
    }

    if (poz != -1) {
        cout << x << " a fost gasit pe pozitia " << poz << endl;
    } else {
        cout << x << " nu exista in sir" << endl;
    }

    return 0;
}
