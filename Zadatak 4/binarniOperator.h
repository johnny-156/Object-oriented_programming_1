//•Binarni operator je element, kome celobrojni prioritet moze da se dohvati. Dva operatora se mogu uporediti koristeci relaciju vece (op1 > op2), pri cemu im se 
//uporedjuju njihovi celobrojni prioriteti. Prioritet operatora odredjuje prvenstvo grupisanja operanada. Oznaka vrste je O.

#ifndef _binarniOperator_h_
#define _binarniOperator_h_

#include "element.h"

class BinarniOperator : public Element {
public:
	BinarniOperator() : Element() {}
	~BinarniOperator() {}

	char dohvOznaku() const override {return 'O';}

	//virtual int dohvPrioritet() const = 0; bila bi apstraktna metoda, ali sam promenio da se inicira u element.h

	friend bool operator>(const BinarniOperator& b1, const BinarniOperator& b2) {
		return b1.dohvPrioritet() > b2.dohvPrioritet();
	}
};

#endif // !_binarniOperator_h_