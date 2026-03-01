//*Prevoz se stvara sa zadatom destinacijom i realnom cenom karte u oba smera. Moguce je dohvatiti destinaciju i cenu prevoza, podrazumevano jednaku ceni karte.

#ifndef _prevoz_h_
#define _prevoz_h_

#include "destinacija.h"

class Prevoz {
	Destinacija destinacija;
	double cenaUObaSmera;
	double cenaPrevoza = cenaUObaSmera;
public:
	Prevoz(Destinacija d, double cos) : destinacija(d), cenaUObaSmera(cos) {}

	Destinacija dohvDestinaciju() const { return destinacija; }
	double dohvCenuPrevoza() const { return cenaPrevoza; }

	Prevoz() = default; //za potrebe Aranzman.h
};

#endif // !_prevoz_h_