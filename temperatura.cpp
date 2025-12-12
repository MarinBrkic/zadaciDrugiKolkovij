#include <iostream>
using namespace std;

int main() {
    int n;

    // Unos broja dana uz provjeru intervala
    do {
        cout << "Unesite broj dana (1 - 365): ";
        cin >> n;
    } while (n < 1 || n > 365);

    // Polje za temperature
    double temperature[365];

    // Unos temperatura
    for (int i = 0; i < n; i++) {
        cout << "Unesite temperaturu za dan " << i + 1 << ": ";
        cin >> temperature[i];
    }

    int izbor;

    do {
        cout << "\nIZBORNIK:\n";
        cout << "1 - Ispis temperature za odredjeni dan\n";
        cout << "2 - Ispis prosjecne temperature\n";
        cout << "3 - Kraj programa\n";
        cout << "Odabir: ";
        cin >> izbor;

        switch (izbor) {
            case 1: {
                int dan;
                cout << "Unesite dan (1 - " << n << "): ";
                cin >> dan;

                if (dan < 1 || dan > n) {
                    cout << "Pogresan dan!\n";
                } else {
                    cout << "Temperatura za dan " << dan << " je: "
                         << temperature[dan - 1] << " °C\n";
                }
                break;
            }

            case 2: {
                double suma = 0;
                for (int i = 0; i < n; i++) {
                    suma += temperature[i];
                }
                cout << "Prosjecna temperatura za " << n
                     << " dana je: " << suma / n << " °C\n";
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

