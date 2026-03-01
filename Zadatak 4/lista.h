//•Lista je zbirka koja sadrzi podatke nekog tipa po adresi (pokazivacu) i stvara se prazna. Moguce je dodati polimorfnu kopiju podatka na kraj liste 
//(lista += podatak), kao i ukloniti podatak sa kraja liste (-lista) i sa pocetka liste (*lista). Povratna vrednost prilikom uklanjanja je uklonjeni podatak. 
//Moguce je dohvatiti broj podataka u listi. Greska GPrazna je ukoliko se pokusa uklanjanje podatka iz prazne liste. Lista se u izlazni tok ispisuje (it<<lista) 
//tako sto se u jednoj liniji redom ispisu svi podaci na koje ukazuju pokazivaci liste razdvojeni jednim blanko znakom. Pretpostaviti da je definisan operator << 
//za klasu ukazanih podataka.

#ifndef _lista_h_
#define _lista_h_

#include <iostream>
using namespace std;
#include <exception>

class GPrazna : public exception {
public:
	const char* what() const override {
		return "***Ne mozete ukloniti podatak iz prazne liste!***";
	}
};

template<typename T>
class Lista {
	struct Elem {
		T* podatak;
		Elem* sled;
		Elem(T* p) : podatak(p), sled(nullptr) {}
	};
	Elem* prvi = nullptr, * posl = nullptr;
	int br = 0;

	void kopiraj(const Lista& l) {
		prvi = posl = nullptr;
		br = l.br;
		for (Elem* tek = l.prvi; tek; tek = tek->sled) {
			posl = (!prvi ? prvi : posl->sled) = new Elem(tek->podatak);
		}
	}
	void premesti(Lista& l) {
		prvi = l.prvi;
		posl = l.posl;
		br = l.br;

		l.prvi = l.posl = nullptr;
	}
	void brisi() {
		while (prvi) {
			Elem* stari = prvi;
			prvi = prvi->sled;
			delete stari;
		}
		posl = nullptr;
		br = 0;
	}
public:
	Lista() {}

	/*Lista(const Lista& l) { kopiraj(l); } //izbacivalo mi je gresku, pa sam zakomentarisao da bih pokrenuo
	Lista(Lista&& l) { premesti(l); }
	~Lista() { brisi(); }

	Lista& operator=(const Lista& l) {
		if (this != &l) {
			brisi();
			kopiraj(l);
		}
		return *this;
	}
	Lista& operator=(Lista&& l) {
		if (this != &l) {
			brisi();
			premesti(l);
		}
		return *this;
	}*/

	Lista& operator+=(T* podatak) { //(lista += podatak)
		posl = (!prvi ? prvi : posl->sled) = new Elem(podatak);//new Elem(podatak->kopijaPodatka());, pokusao sam da implementiram, ali mi nije radilo
		br++;
		
		return *this;
	}

	T* operator-() { //sa kraja (-lista)
		if (!prvi) throw GPrazna();
		T* povratna = posl->podatak;

		if (br == 1) {
			prvi = posl = nullptr;
			br = 0;
		}
		else {
			Elem* tek = prvi;
			for (int i = 0; i < br - 2; i++) {
				tek = tek->sled;
			}
			delete tek->sled;
			tek->sled = nullptr;
			posl = tek;
			br--;
		}

		return povratna;
	}
	T* operator*() { //sa pocetka (*lista)
		if (!prvi) throw GPrazna();
		T* povratna = prvi->podatak;

		if (br == 1) {
			prvi = posl = nullptr;
			br = 0;
		}
		else {
			Elem* tek = prvi;
			prvi = prvi->sled;
			delete tek;
			br--;
		}

		return povratna;
	}

	int dohvBrojElemenata() const { return br; }

	friend ostream& operator<<(ostream& it, Lista& l) { //u jednoj liniji redom ispisu svi podaci na koje ukazuju pokazivaci liste razdvojeni jednim blanko znakom
		for (Elem* tek = l.prvi; tek; tek = tek->sled) {
			it << *(tek->podatak) << " ";
		}
		return it;
	}

	T* dohvPoslednji() const { return posl->podatak;} //za potrebe generator.h
};

#endif // !_lista_h_