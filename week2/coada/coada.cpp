#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    // Declarare
    queue<string> q;

    // push: adauga un element la sfarsitul cozii
    q.push("masina1");
    q.push("masina2");
    q.push("masina3");

    // size: numarul de elemente
    cout << "size: " << q.size() << endl;

    // front / back: primul si ultimul element
    cout << "front: " << q.front() << endl;
    cout << "back: " << q.back() << endl;

    // pop: scoate primul element (nu returneaza nimic)
    q.pop();
    cout << "dupa pop, front: " << q.front() << endl;

    // empty: verifica daca e goala
    if (q.empty()) {
        cout << "e goala" << endl;
    } else {
        cout << "nu e goala" << endl;
    }

    // golirea cozii: FIFO (primul intrat, primul iesit)
    cout << "elemente scoase: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}
