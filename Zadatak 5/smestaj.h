//*Smestaj se stvara sa zadatom destinacijom, tipom, nazivom, brojem zvezdica i realnom cenom po danu. Tip smestaja može biti HOTEL ili APARTMAN. Greska je ukoliko
//se broj zvezdica nalazi izvan opsega [1, 5]. Svi atributi smestaja mogu da se dohvate. Smestaj se u izlazni tok ispisuje (it << smestaj) u obliku
//tip naziv **** (broj karaktera * jednak je broju zvezdica).

#ifndef _smestaj_h_
#define _smestaj_h_

#include "destinacija.h"
#include <exception>

class GBrojaZvezdica : public exception {
public:
	const char* what() const override {
		return "***Pogresan broj zvezdica!***";
	}
};

enum Tip {HOTEL, APARTMAN};

class Smestaj {
	Destinacija destinacija;

	Tip tip;
	static string Tipovi[];

	string naziv;
	int brojZvezdica;
	double cenaPoDanu;
public:
	Smestaj(Destinacija d, Tip t, string n, int brz, double cpd) : destinacija(d), tip(t), naziv(n), brojZvezdica(brz), cenaPoDanu(cpd) {
		if (brojZvezdica < 1 || brojZvezdica > 5) throw GBrojaZvezdica();
	}

	Destinacija dohvDestinaciju() const { return destinacija; }
	string dohvTip() const { return Tipovi[tip]; }
	string dohvNaziv() const { return naziv; }
	int dohvBrojZvezdica() const { return brojZvezdica; }
	double dohvCenuPoDanu() const { return cenaPoDanu; }

	void pisi(ostream& it) const { //tip naziv **** (broj karaktera * jednak je broju zvezdica)
		it << this->dohvTip() << " " << this->naziv << " ";
		for (int i = 0; i < this->brojZvezdica; i++) {
			it << "*";
		}
	}
	friend ostream& operator<<(ostream& it, const Smestaj& s) { 
		s.pisi(it);
		return it;
	}

	Smestaj() = default; //za potrebe Aranzman.h
};

#endif // !_smestaj_h_