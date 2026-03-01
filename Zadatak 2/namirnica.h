//•Namirnica se stvara sa zadatim nazivom, nutritivnom vrednoscu na 100 grama i indikatorom da li je posna. Dve namirnice su jednake (namirnica1 == namirnica2) 
//ukoliko su im nazivi jednaki. Sve atribute je moguce dohvatiti. Namirinca se u izlazni tok ispisuje (it << namirnica) u obliku naziv – nutritivna_vrednost.

#ifndef _namirnica_h_
#define _namirnica_h_

#include "nutritivnaVrednost.h"

class Namirnica {
	string naziv;
	NutritivnaVrednost na100gr;
	bool posna;
public:
	Namirnica(string n, NutritivnaVrednost nv, bool p) : naziv(n), na100gr(nv), posna(p) {}

	string dohvNaziv() const { return naziv; }
	NutritivnaVrednost dohvNa100Gr() const { return na100gr; }
	bool dohvPosnost() const { return posna; }

	friend bool operator==(const Namirnica& n1, const Namirnica& n2) { return n1.naziv == n2.naziv; } //(namirnica1 == namirnica2)

	friend ostream& operator<<(ostream& it, const Namirnica& n) { //naziv – nutritivna_vrednost
		return it << n.naziv << " - " << n.na100gr;
	}
};

#endif // !_namirnica_h_
