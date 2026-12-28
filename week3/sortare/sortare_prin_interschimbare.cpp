// sortare prin interschimbare (for in for)
#include <iostream>
#include <vector>
using namespace std;

// interschimba valorile lui a si b (regula celor 3 pahare)
// & = referinta: functia modifica variabilele originale, nu niste copii
void custom_swap(int &a, int &b) {
    int aux = a;
    a = b;
    b = aux;
}

void wrong_swap(int a, int b) { // parametri sunt primiti prin valoare -> se face o copie a valorilor in noi variabile a si b
    // valorile sunt la fel, dar variabilele difera (alt loc in memorie)
    int aux = a;
    a = b;
    b = aux;
}

void func_a(int x){
    int a = 10;
}

void func_b(int x){
    int a = 10;

}

int main() {
    vector<int> v = {64, 25, 12, 22, 11};
    int n = v.size();

    cout << "inainte: ";
    for (int x : v) {
        cout << x << " ";
    }
    cout << endl;

    // comparam fiecare element v[i] cu toate elementele de dupa el
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            // daca nu sunt in ordine crescatoare, le interschimbam imediat
            if (v[i] > v[j]) {
                wrong_swap(v[i], v[j]);
            }
        } // O(n^2)

        // acum pe pozitia i se afla cel mai mic element ramas
        cout << "pasul " << i + 1 << ": ";
        for (int x : v) {
            cout << x << " ";
        }
        cout << endl;
    }

    cout << "dupa: ";
    for (int x : v) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
