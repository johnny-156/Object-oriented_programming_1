//•Izraz je lista elemenata. Moguce je napraviti polimorfnu kopiju izraza.

#ifndef _izraz_h_
#define _izraz_h_

#include "lista.h"
#include "element.h"

class Izraz : public Lista<Element> {
public:

	Izraz* kopijaPodatka() const {
		return new Izraz(*this);
	}
};

#endif // !_izraz_h_