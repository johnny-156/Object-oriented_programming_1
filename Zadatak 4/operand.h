//•Operand je element, koji ima natpis sa kojim se stvara. Oznaka vrste je D.

#ifndef _operand_h_
#define _operand_h_

#include "element.h"

class Operand : public Element {
	string natpis;
public:
	Operand(string n) : Element(), natpis(n) {}

	Operand* kopijaPodatka() const override {
		return new Operand(*this);
	}
	char dohvOznaku() const override { return 'D'; }
	string dohvNatpis() const override { return natpis; }

	int dohvPrioritet() const override { return -1; } //ubacio da ne izbacije gresku, u onom kodu za konverziju nikada nece da se razmatra prioritet operanda svakako
};

#endif // !_operand_h_
