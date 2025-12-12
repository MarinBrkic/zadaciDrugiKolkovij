#include <iostream>
using namespace std;

int main() {
    int broj;

    int niz[1000];   // dovoljno velik niz
    int n = 0;       // stvarni broj unesenih elemenata

    cout << "Unosite prirodne brojeve (-1 prekida unos):\n";

    while (true) {
        cin >> broj;

        if (broj == -1)
            break;

        if (broj < 0) {
            cout << "Unesite prirodan broj ili -1 za kraj!\n";
            continue;
        }

        niz[n] = broj;
        n++;
    }

    // Obrada niza
    int count = 0;
    int suma = 0;

    cout << "Brojevi koji su parni i u intervalu (10, 50): ";

    for (int i = 0; i < n; i++) {
        if (niz[i] > 10 && niz[i] < 50 && niz[i] % 2 == 0) {
            cout << niz[i] << " ";
            suma += niz[i];
            count++;
        }
    }

    cout << endl;

    // Ispis rezultata
    cout << "Ukupno takvih brojeva: " << count << endl;

    if (count > 0) {
        double prosjek = (double)suma / count;
        cout << "Srednja vrijednost: " << prosjek << endl;
    } else {
        cout << "Nema brojeva koji zadovoljavaju uvjet.\n";
    }

    return 0;
}

