//*Destinacija se stvara sa zadatim nazivom i opisom. Destinacija može da se oceni (neoznacenom celobrojnom vrednoscu; maksimalna vrednost ocene je pet) 
//proizvoljan broj puta kako bi se formirala prosecna ocena, pri cemu se pamti samo prosecna ocena i broj ocena. Pokusaj davanja ocene vece od pet se ignorise. 
//Naziv, opis i prosecna ocena mogu da se dohvate. Moguce je uporediti dve destinacije (dest1 > dest2) poredjenjem prosecnih ocena. Destinacija se u izlazni tok 
//ispisuje (it << dest) u obliku [prosecna_ocena] naziv (opis).

#ifndef _destinacija_h_
#define _destinacija_h_

#include <iostream>
using namespace std;

class Destinacija {
	string naziv;
	char opis;
	double prOcena = 0;
	int brOcena = 0;
	int ocene = 0;
public:
	Destinacija(string n, char o) : naziv(n), opis(o) {}

	void dodajOcenu(unsigned int o) {
		if (o < 0 || o > 5) return;
		ocene += o;
		brOcena++;
		prOcena = ocene / brOcena;
	}

	string dohvNaziv() const { return naziv; }
	char dohvOpis() const { return opis; }
	double dohvProsecnuOcenu() const { return prOcena; }

	friend bool operator>(const Destinacija& d1, const Destinacija& d2) { //(dest1 > dest2)
		return d1.dohvProsecnuOcenu() > d2.dohvProsecnuOcenu();
	}

	void pisi(ostream& it) const { //[prosecna_ocena] naziv (opis)
		it << "[" << this->prOcena << "] " << this->naziv << " (" << opis << ")";
	}
	friend ostream& operator<<(ostream& it, const Destinacija& d) {
		d.pisi(it);
		return it;
	}

	friend bool operator!=(const Destinacija& d1, const Destinacija& d2) { //za potrebe aranzman.h
		return d1.naziv != d2.naziv;
	}

	Destinacija() = default; //za potrebe aranzman.h
};

#endif // !_destinacija_h_