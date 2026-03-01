//•Sastojak se stvara sa zadatom namirnicom i kolicinom izrazenom u gramima. Namirnicu i kolicinu je moguce dohvatiti. Moguce je odrediti nutritivnu vrednost 
//sastojka, kao i broj kalorija. Sastojak se u izlazni tok ispisuje (it << sastojak) u obliku [broj_kalorija kcal] kolicina g x namirnica.

#ifndef _sastojak_h_
#define _sastojak_h_

#include "namirnica.h"

class Sastojak {
	Namirnica namirnica;
	double kolicina;
public:
	Sastojak(Namirnica n, double k) : namirnica(n), kolicina(k) {}

	Namirnica dohvNamirnicu() const { return namirnica; }
	double dohvKolicinu() const { return kolicina; }

	NutritivnaVrednost NaciNutritivnuVrednost() const { return this->namirnica.dohvNa100Gr(); }

	double brojKalorijaSastojka() const {
		return (this->namirnica.dohvNa100Gr().brojKalorija() / 100) * kolicina; //nutritivna vrednost po gramu * kolicina
	}

	friend ostream& operator<<(ostream& it, const Sastojak& s) { //[broj_kalorija kcal] kolicina g x namirnica
		it << "[" << s.brojKalorijaSastojka() << " kcal] " << s.kolicina << " g x " << s.namirnica;
		return it;
	}
};

#endif // !_sastojak_h_
