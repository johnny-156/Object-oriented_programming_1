//•Privilegovani tim se stvara sa dodatno zadatom minimalnom vrednoscu igraca potrebnom da se igrac prikljuci timu. Pri prikljucivanju igraca u privilegovani tim,
//greska je ukoliko je vrednost igraca manja od minimalne vrednosti potrebne za prikljucenje timu. Pri ispisivanju privilegovanog tima, nakon naziva se dodatno 
//ispisuje minimalna vrednost igraca potrebna da se igrac prikljuci timu, unutar para obicnih zagrada.

#ifndef _privilegovaniTim_h_
#define _privilegovaniTim_h_

#include "tim.h"
#include <exception>

class GVrednostManjaOdMin : public exception {
public:
	const char* what() const override {
		return "***Vrednost je manja od minimalne!***";
	}
};

class PrivilegovaniTim : public Tim {
	int minVrednost;
public:
	PrivilegovaniTim(string n, int m, int min) : Tim(n, m), minVrednost(min) {}

	PrivilegovaniTim& prikljuci(const Igrac& i, int poz) override {
		if (i.dohvVrednost() < minVrednost) throw GVrednostManjaOdMin();
		Tim::prikljuci(i, poz);
	}

	//nakon naziva se dodatno ispisuje minimalna vrednost igraca potrebna da se igrac prikljuci timu, unutar para obicnih zagrada
	void pisi(ostream& it) const {
		it << naziv << "(" << this->minVrednost << ")[";
		for (int i = 0; i < this->maxIgraca; i++) {
			it << niz[i];
			if (i < maxIgraca - 1) it << ", ";
		}
		it << "]";
	}
};

#endif // !_privilegovaniTim_h_