//•Par je uredjen skup od dva pokazivaca na podatke nekog tipa koji se zadaju pri stvaranju i mogu pojedinacno da se dohvate i postave. Moguce je uporediti dva 
//para istih tipova podataka (par1==par2) tako sto se uporedjuju odgovarajuci pokazivani podaci. Par se u izlazni tok ispisuje (it<<par) u formatu 
//[podatak1-podatak2].

#ifndef _par_h_
#define _par_h_

#include <iostream>
using namespace std;

template<typename T1, typename T2>
class Par {
protected:
	T1* t1;
	T2* t2;
public:
	Par(T1* t1, T2* t2) { this->t1 = t1; this->t2 = t2; }
	Par() = default; //za potrebe mec.h

	T1* dohvTim1() const { return t1; }
	T2* dohvTim2() const { return t2; }
	void postaviTim1(T1* t1) { this->t1 = t1; }
	void postaviTim2(T2* t2) { this->t2 = t2; }

	friend bool operator==(const Par& p1, const Par& p2) { //(par1 == par2)
		return (p1.dohvTim1() == p2.dohvTim1() && p1.dohvTim2() == p2.dohvTim2());
	}

	virtual void pisi(ostream& it) const { //[podatak1-podatak2]
		it << "[" << *t1 << " - " << *t2 << "]";
	}
	friend ostream& operator<<(ostream& it, const Par& p) {
		p.pisi(it);
		return it;
	}
};

#endif // !_par_h_
