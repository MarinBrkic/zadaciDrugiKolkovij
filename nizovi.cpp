#include <iostream>
using namespace std;

int main() {
    int n;

    // Unos broja elemenata
    do {
        cout << "Unesite broj elemenata n: ";
        cin >> n;
    } while (n <= 0);

    // Dinamièka alokacija
    int* a = new int[n];
    int* b = new int[n];   // max n elemenata može završiti u b
    int bIndex = 0;

    // Unos niza a
    cout << "Unesite " << n << " cijelih brojeva:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];

        if (a[i] % 3 == 0) {
            b[bIndex] = a[i];
            bIndex++;
        }
    }

    // Ispis niza a
    cout << "Niz a: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    // Ispis niza b
    cout << "Niz b: ";
    for (int i = 0; i < bIndex; i++) {
        cout << b[i] << " ";
    }
    cout << endl;

    // Oslobaðanje memorije
    delete[] a;
    delete[] b;

    return 0;
}

