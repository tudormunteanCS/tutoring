#include <iostream>
using namespace std;

// primeste o copie: originalul nu se schimba
void dubleaza_copie(int x) {
    x = x * 2;
}

// primeste o adresa: modifica valoarea de la acea adresa
void dubleaza_pointer(int *p) {
    *p = *p * 2;
}

int main() {
    // O variabila este ca o casa: are o adresa si cineva locuieste in ea (valoarea)
    int a = 10;
    // cout << a;
    // cout << endl << &a;

    // &a: adresa variabilei a (un numar afisat in baza 16, difera de la o rulare la alta)
    // cout << "1. Variabila si adresa ei" << endl;
    // cout << "a  = " << a << endl;
    // cout << "&a = " << &a << endl;
    // cout << endl;

    // Pointer: o variabila care retine o adresa (ca un biletel pe care scrie adresa casei)
    int *pointer;
    int* pointer2 = nullptr;
    int *p = &a;

    cout << "2. Pointerul" << endl;
    cout << "p  = " << p << "  (adresa lui a)" << endl;
    cout << "*p = " << *p << "  (valoarea de la acea adresa)" << endl;
    cout << "&p = " << &p << "  (pointerul are si el adresa lui)" << endl;
    cout << endl;

    // *p = ... : mergem la adresa scrisa in p si schimbam valoarea de acolo
    *p = 50;
    cout << "3. Dupa *p = 50" << endl;
    cout << "a  = " << a << endl;
    cout << endl;

    // // p = ... : schimbam adresa scrisa pe biletel; adresa lui a nu se schimba niciodata
    // int b = 7;
    // p = &b;
    // cout << "4. Dupa p = &b" << endl;
    // cout << "*p = " << *p << endl;
    // cout << "a  = " << a << "  (a a ramas la fel)" << endl;
    // cout << endl;

    // // La ce folosesc: o functie poate modifica o variabila din main
    // int n = 5;
    // cout << "5. Pointeri si functii" << endl;
    // dubleaza_copie(n);
    // cout << "dupa dubleaza_copie(n):    n = " << n << endl;
    // dubleaza_pointer(&n);
    // cout << "dupa dubleaza_pointer(&n): n = " << n << endl;
    // cout << endl;

    // // nullptr: pointerul nu arata spre nimic; nu avem voie sa folosim *p
    // p = nullptr;
    // cout << "6. Pointerul nul" << endl;
    // if (p == nullptr) {
    //     cout << "p nu arata spre nimic" << endl;
    // }

    return 0;
}
