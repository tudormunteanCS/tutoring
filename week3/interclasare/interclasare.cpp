#include <iostream>
#include <vector>
using namespace std;

int main() {
    // IMPORTANT: ambele siruri trebuie sa fie deja sortate
    vector<int> a = {1, 4, 7, 10};
    vector<int> b = {2, 3, 8, 12, 15, 20};
    vector<int> c;    // rezultatul: toate elementele, tot in ordine crescatoare

    int n = a.size();
    int m = b.size();
    int i = 0;    // pozitia curenta in a
    int j = 0;    // pozitia curenta in b

    // cat timp mai sunt elemente in ambele siruri, il luam pe cel mai mic
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            c.push_back(a[i]);
            i++;
        } else {
            c.push_back(b[j]);
            j++;
        }
    }

    // unul dintre siruri s-a terminat: copiem ce a ramas in celalalt
    // (doar unul dintre cele doua while-uri de mai jos se executa)
    while (i < n) {
        c.push_back(a[i]);
        i++;
    }
    while (j < m) {
        c.push_back(b[j]);
        j++;
    }

    cout << "a: ";
    for (int x : a) {
        cout << x << " ";
    }
    cout << endl;

    cout << "b: ";
    for (int x : b) {
        cout << x << " ";
    }
    cout << endl;

    cout << "interclasate: ";
    for (int x : c) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
