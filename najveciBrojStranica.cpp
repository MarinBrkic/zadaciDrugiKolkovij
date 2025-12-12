#include <iostream>

using namespace std;

struct Knjiga {
	string naziv;
    int brojStranica;
    string autor;
};

int main() {
	int brojKnjiga;
	do {
		cout << "Unesi broj knjiga: ";
		cin >> brojKnjiga;
	} while(brojKnjiga < 1 || brojKnjiga > 100);
	
	Knjiga knjiznica[brojKnjiga];
	
	int najveciBrojStranica = -1;
	string najvecaKnjiga = "";
	
	for (int i = 0; i < brojKnjiga; i++) {
		cout << "Naziv knjige: ";
		cin >> knjiznica[i].naziv;
		cout << "Broj stranica: ";
		cin >> knjiznica[i].brojStranica;
		cout << "Autor: ";
		cin >> knjiznica[i].autor;
		if(knjiznica[i].brojStranica > najveciBrojStranica) {
			najveciBrojStranica = knjiznica[i].brojStranica;
			najvecaKnjiga = knjiznica[i].naziv;
		}
	}
	
	cout << "Knjiga s najvecim broj stranica: " << najvecaKnjiga;
	
	return 0;
}
