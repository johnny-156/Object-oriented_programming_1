//•Leva zagrada je element ciji su tekstualni natpis i oznaka vrste (.

#ifndef _levaZagrada_h_
#define _levaZagrada_h_

#include "binarniOperator.h"

class LevaZagrada : public Element {
	string natpis;
public:
	LevaZagrada() : Element() { natpis = "("; }

	LevaZagrada* kopijaPodatka() const override {
		return new LevaZagrada(*this);
	}
	int dohvPrioritet() const override { return 0; } //dopuna

	char dohvOznaku() const override { return '('; }
	string dohvNatpis() const override { return natpis; }
};

#endif // !_levaZagrada_h_
