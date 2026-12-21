#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    // Declarare
    stack<string> s;

    // push: adauga un element in varful stivei
    s.push("farfuria1");
    s.push("farfuria2");
    s.push("farfuria3");

    // size: numarul de elemente
    cout << "size: " << s.size() << endl;

    // top: elementul din varf (ultimul adaugat)
    cout << "top: " << s.top() << endl;

    // pop: scoate elementul din varf (nu returneaza nimic)
    s.pop();
    cout << "dupa pop, top: " << s.top() << endl;

    // empty: verifica daca e goala
    if (s.empty()) {
        cout << "e goala" << endl;
    } else {
        cout << "nu e goala" << endl;
    }

    // golirea stivei: LIFO (ultimul intrat, primul iesit)
    cout << "elemente scoase: ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;

    return 0;
}
