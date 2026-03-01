//•Elementu mogu da se dohvate jednoslovna oznaka vrste elementa i tekstualni natpis elementa. Moguce je napraviti polimorfnu kopiju elementa. Element se u izlazni
//tok ispisuje (it<<element) tako sto mu se ispise natpis.

#ifndef _element_h_
#define _element_h_

#include <iostream>
using namespace std;

class Element {
public:
	Element() {}
	virtual ~Element() {}
	
	virtual Element* kopijaPodatka() const = 0;
	virtual char dohvOznaku() const = 0;
	virtual string dohvNatpis() const = 0;

	virtual int dohvPrioritet() const = 0; //ovde definisao, iako nije trebalo, da bi prioritet mogao u generator.h da se dobije uopsteno iz elementa

	friend ostream& operator<< (ostream& it, const Element& e) { //natpis
		return it << e.dohvNatpis();
	}
};

#endif // !_element_h_