//•Lista sadrzi proizvoljan broj podataka nekog tipa. Moze da se doda jedan element na kraj liste. Moze da se postavi na prvi element liste, da se prelazi na 
//sledeci element u odnosu na tekuci, da se ispita da li postoji tekuci element i da se dohvati podatak u tekucem elementu. Greska je ako ne postoji tekuci 
//element prilikom dohvatanja. Listu je moguce isprazniti. Listu nije moguce kopirati ni na koji nacin.

#ifndef _lista_h_
#define _lista_h_

#include <iostream>
using namespace std;
#include <exception>

class GNemaTek : public exception {
public:
	const char* what() const override {
		return "***Nema tekuceg elementa!***";
	}
};

template<typename T>
class Lista {
	struct Elem {
		T pod;
		Elem* sled;
		Elem(const T& p, Elem* s = nullptr) : pod(p), sled(s) {}
	};
	Elem* prvi, * posl;
	mutable Elem* tek;
public:
	Lista() {
		prvi = posl = tek = nullptr;
	}
	Lista(const Lista&) = delete;
	Lista& operator=(const Lista&) = delete;

	void isprazni();
	~Lista() { isprazni(); }

	Lista& dodaj(const T& t) {
		posl = (!prvi ? prvi : posl->sled) = new Elem(t);
		return *this;
	}

	void naPrvi() const { tek = prvi; }
	void NaSled() const { tek = tek->sled; }
	bool imaTek() const { return tek != nullptr; }

	T& dohvPodTek() const {
		if (!tek) throw GNemaTek();
		return tek->pod;
	}

	friend ostream& operator<<(ostream& it, const Lista& l) {
		for (l.naPrvi(); l.imaTek(); l.NaSled()) {
			it << l.dohvPodTek() << endl;
		}
		return it;
	}
};

template<typename T>
void Lista<T>::isprazni() {
	while (prvi) {
		Elem* stari = prvi;
		prvi = prvi->sled;
		delete stari;
	}
	posl = tek = nullptr;
}

#endif // !_lista_h_