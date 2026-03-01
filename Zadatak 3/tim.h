//•Tim se stvara sa zadatim nazivom i maksimalnim brojem igraca koje je moguce prikljuciti timu. Pri stvaranju timu nije prikljucen nijedan igrac. Moguce je 
//prikljuciti igraca na zadatu celobrojnu poziciju u timu. Moguce je dohvatiti trenutni broj igraca u timu. Moguce je dohvatiti (tim[i]) igraca sa zadate pozicije
//u timu. Moguce je dohvatiti vrednost tima kao srednju vrednost svih prikljucenih igraca. Moguce je uporediti dva tima na jednakost (tim1==tim2). Dva tima su 
//jednaka ukoliko su im nazivi, maksimalan broj igraca i svi prikljuceni igraci na odgovarajucim pozicijama jednaki. Tim se u izlazni tok ispisuje (it<<tim) u 
//formatu naziv[igrac1,igrac2,...].

#ifndef _tim_h_
#define _tim_h_

#include "igrac.h"

class Tim {
protected:
	string naziv;
	int maxIgraca;
	int trenutniBr = 0;
	double ukupnaVrednost = 0;
	Igrac* niz;
public:
	Tim(string n, int m) : naziv(n) { niz = new Igrac[maxIgraca = m]; }

	virtual ~Tim() {}
	virtual Tim& prikljuci(const Igrac& i, int poz) {
		niz[poz - 1] = i;
		trenutniBr++;
		ukupnaVrednost += i.dohvVrednost();

		return *this;
	}

	int dohvTrenutniBroj() const { return trenutniBr; }

	Igrac& operator[](int poz) { return niz[poz - 1]; } //(tim[i])

	double dohvSrednjuVrednost() const {
		return ukupnaVrednost / trenutniBr;
	}

	friend bool operator==(const Tim& t1, const Tim& t2) { //(tim1==tim2)
		bool sastav = true;

		for (int i = 0; i < t1.maxIgraca; i++) {
			if (!(t1.niz[i] == t2.niz[i])) {
				sastav = false;
				break;
			}
		}

		return (t1.naziv == t2.naziv && t1.maxIgraca == t2.maxIgraca && sastav);
	}

	void pisi(ostream& it) const {  //naziv[igrac1,igrac2,...]
		it << this->naziv << "[";
		for (int i = 0; i < this->maxIgraca; i++) {
			it << niz[i];
			if (i < maxIgraca - 1) it << ", ";
		}
		it << "]";
	}
	friend ostream& operator<<(ostream& it, const Tim& t) {
		t.pisi(it);
		return it;
	}

	void promenaVrednostiTima(int v) { //dodato zbog promene vrednosti igraca u klasi mec.h
		for (int i = 0; i < maxIgraca; i++) {
			niz[i].promeni(v);
		}
	}
};

#endif // !_tim_h_