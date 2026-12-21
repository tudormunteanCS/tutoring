# Alex Tutoring

Exercitii de C++ pentru incepatori, organizate pe saptamani. Fiecare fisier `.cpp` este un program de sine statator, cu o singura functie `main`.

## Structura

```
alex-tutoring/
├── week1/
│   ├── hello_world.cpp
│   ├── backend/server.cpp
│   ├── frontend/frontend.cpp
│   └── source_data/data_page.cpp
└── week2/
    ├── matrix/matrix.cpp
    ├── vector/vector.cpp
    ├── stiva/stiva.cpp
    ├── coada/coada.cpp
    └── dictionar/dictionar.cpp
```

## Cum se ruleaza

Fiecare fisier se compileaza separat cu `g++`:

```bash
g++ week2/vector/vector.cpp -o vector
./vector
```

---

## Week 1: primii pasi

Programe foarte simple care introduc structura de baza a unui program C++: `#include <iostream>`, functia `main`, afisarea cu `cout` si `return 0;`.

| Fisier | Ce face |
|---|---|
| `hello_world.cpp` | Afiseaza `Hello, World!`. Primul program. |
| `backend/server.cpp` | Afiseaza un mesaj care simuleaza un server in functiune. |
| `frontend/frontend.cpp` | Afiseaza un mesaj si deseneaza o fata (smiley) din caractere `*`, linie cu linie. |
| `source_data/data_page.cpp` | Afiseaza un mesaj care simuleaza locul unde sunt stocate datele. |

Folderele `backend`, `frontend` si `source_data` reprezinta cele trei parti ale unei aplicatii web (serverul, interfata si datele). Aici sunt doar simulate cu mesaje.

Concepte: `cout`, `endl`, `using namespace std`, `return 0`.

---

## Week 2: matrice si structuri de date

Fiecare folder contine un program care declara structura respectiva si arata cele mai folosite functii din biblioteca standard (`std`). Comentariile din cod explica fiecare functie.

### `matrix/`: matricea (tablou bidimensional)

Matricea `int a[10][10]` este umpluta cu valorile 1-9 (`n = 3`):

```
[ 1 ][ 2 ][ 3 ]
[ 4 ][ 5 ][ 6 ]
[ 7 ][ 8 ][ 9 ]
```

`a[i][j]` este elementul de pe linia `i` si coloana `j`. Matricea se parcurge cu doua `for`-uri: unul exterior pe linii, unul interior pe coloane. Programul afiseaza matricea si zonele ei, in functie de conditia pe indici:

| Zona | Conditie | Rezultat |
|---|---|---|
| diagonala principala | `i == j` | 1 5 9 |
| diagonala secundara | `i + j == n - 1` | 3 5 7 |
| deasupra diagonalei principale | `i < j` | 2 3 6 |
| sub diagonala principala | `i > j` | 4 7 8 |

### `vector/`: `vector<int>`

Sir de dimensiune variabila, cu acces direct prin indice.

| Functie | Ce face |
|---|---|
| `push_back(x)` | adauga `x` la sfarsit |
| `pop_back()` | sterge ultimul element |
| `size()` | numarul de elemente |
| `v[i]` | elementul de la pozitia `i` |
| `front()` / `back()` | primul / ultimul element |
| `empty()` | `true` daca vectorul e gol |
| `clear()` | sterge toate elementele |

Exemplul arata si parcurgerea cu indice si cu `for (int x : w)`.

### `stiva/`: `stack<string>`

Stiva respecta regula **LIFO** (ultimul intrat, primul iesit), ca o stiva de farfurii. Elementele sunt `farfuria1`, `farfuria2`, `farfuria3`.

| Functie | Ce face |
|---|---|
| `push(x)` | pune `x` in varful stivei |
| `top()` | elementul din varf |
| `pop()` | scoate elementul din varf (nu returneaza nimic) |
| `size()` | numarul de elemente |
| `empty()` | `true` daca stiva e goala |

La golire, elementele ies in ordine inversa: `farfuria3`, `farfuria2`, `farfuria1`.

**Exemplu din viata reala: stiva de farfurii.** Dupa spalat, farfuriile se pun una peste alta: mai intai `farfuria1`, apoi `farfuria2`, apoi `farfuria3` (`push`). Poti vedea doar farfuria de sus (`top`) si poti lua doar farfuria de sus (`pop`). Nu poti scoate `farfuria1` din fund fara sa le dai jos pe celelalte. De aceea prima farfurie luata este ultima pusa.

```
        push("farfuria1"), push("farfuria2"), push("farfuria3")

            | farfuria3 |  <- top (varful stivei, iese primul)
            | farfuria2 |
            | farfuria1 |  <- prima pusa, iese ultima
            +-----------+
```

### `coada/`: `queue<string>`

Coada respecta regula **FIFO** (primul intrat, primul iesit), ca o coada de masini. Elementele sunt `masina1`, `masina2`, `masina3`.

| Functie | Ce face |
|---|---|
| `push(x)` | adauga `x` la sfarsitul cozii |
| `front()` / `back()` | primul / ultimul element |
| `pop()` | scoate primul element (nu returneaza nimic) |
| `size()` | numarul de elemente |
| `empty()` | `true` daca coada e goala |

La golire, elementele ies in ordinea in care au intrat.

**Exemplu din viata reala: coada de masini la spalatorie.** Masinile se aseaza la rand in ordinea sosirii: `masina1` ajunge prima, apoi `masina2`, apoi `masina3` (`push`). Spalatorul incepe cu masina din fata (`front`). Cand termina de spalat masina din fata, aceasta pleaca (`pop`) si urmeaza `masina2`. Nimeni nu are voie sa treaca in fata, asa ca prima masina sosita este prima servita.

```
        push("masina1"), push("masina2"), push("masina3")

   intrare (back)                                    iesire (front)
        masina3  <-  masina2  <-  masina1  ->  [ spalatorie ]
        ultima sosita             prima sosita, e spalata prima
```

### `dictionar/`: `map<string, int>`

Dictionarul retine perechi `cheie -> valoare`. Aici cheia este numele jucatorului de basket urmat de statistica (`lebron_puncte`, `curry_puncte`, `jokic_rebounds`, `lebron_rebounds`), iar valoarea este un numar intreg. Cheile sunt tinute in ordine alfabetica.

| Functie | Ce face |
|---|---|
| `d[cheie] = valoare` | adauga sau modifica o pereche |
| `insert({cheie, valoare})` | adauga o pereche (nu suprascrie o cheie existenta) |
| `count(cheie)` | `1` daca cheia exista, `0` altfel |
| `find(cheie)` | cauta cheia, returneaza `d.end()` daca nu o gaseste |
| `erase(cheie)` | sterge perechea cu acea cheie |
| `size()` / `empty()` / `clear()` | numarul de perechi / verificare daca e gol / golire |

Parcurgerea se face cu `for (pair<string, int> p : d)`, unde `p.first` este cheia si `p.second` este valoarea.

### Concepte noi fata de week1

`for` si `while`, `if` / `else`, tablouri bidimensionale, `#include <vector>`, `<stack>`, `<queue>`, `<map>`, `<string>`.
