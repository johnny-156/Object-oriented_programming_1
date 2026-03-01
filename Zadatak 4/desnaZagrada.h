//•Desna zagrada je element ciji su tekstualni natpis i oznaka vrste ).

#ifndef _desnaZagrada_h_
#define _desnaZagrada_h_

#include "binarniOperator.h"

class DesnaZagrada : public Element {
	string natpis;
public:
	DesnaZagrada() : Element() { natpis = ")"; }

	DesnaZagrada* kopijaPodatka() const override {
		return new DesnaZagrada(*this);
	}
	int dohvPrioritet() const override { return 0; } //dopuna

	char dohvOznaku() const override { return ')'; }
	string dohvNatpis() const override { return natpis; }
};

#endif // !_desnaZagrada_h_
