#include <iostream>
#include <cstring>

using namespace std;

struct Jelo {
    char naziv[50];
    double cijena;
};

int main() {
    int n;

    // Unos broja jela
    do {
        cout << "Unesite broj jela (1 - 50): ";
        cin >> n;
    } while (n < 1 || n > 50);

    Jelo jela[50];

    // Unos jela
    for (int i = 0; i < n; i++) {
        cout << "Unesite naziv jela " << i + 1 << ": ";
        cin >> jela[i].naziv;

        cout << "Unesite cijenu jela " << i + 1 << ": ";
        cin >> jela[i].cijena;
    }

    int izbor;

    do {
        cout << "\nIZBORNIK:\n";
        cout << "1 - Ispis hrane po cijeni (od najvise do najnize)\n";
        cout << "2 - Ispis hrane po abecednom redu naziva\n";
        cout << "3 - Kraj programa\n";
        cout << "Odabir: ";
        cin >> izbor;

        switch (izbor) {

            case 1: {
                // Sortiranje po cijeni (bubble sort)
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (jela[j].cijena < jela[j + 1].cijena) {
                            Jelo temp = jela[j];
                            jela[j] = jela[j + 1];
                            jela[j + 1] = temp;
                        }
                    }
                }

                cout << "\n--- Hrana po cijeni (od najvise do najnize) ---\n";
                for (int i = 0; i < n; i++) {
                    cout << jela[i].naziv << " - " << jela[i].cijena << " EUR\n";
                }
                break;
            }

            case 2: {
                // Sortiranje po abecedi (bubble sort + strcmp)
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (strcmp(jela[j].naziv, jela[j + 1].naziv) > 0) {
                            Jelo temp = jela[j];
                            jela[j] = jela[j + 1];
                            jela[j + 1] = temp;
                        }
                    }
                }

                cout << "\n--- Hrana po abecedi ---\n";
                for (int i = 0; i < n; i++) {
                    cout << jela[i].naziv << " - " << jela[i].cijena << " EUR\n";
                }
                break;
            }

            case 3:
                cout << "Kraj programa.\n";
                break;

            default:
                cout << "Nepostojeca opcija!\n";
        }

    } while (izbor != 3);

    return 0;
}

