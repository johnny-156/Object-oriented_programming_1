//•Sabiranje je binarni operator ciji je tekstualni natpis +, a celobrojni prioritet 1.

#ifndef _sabiranje_h_
#define _sabiranje_h_

#include "binarniOperator.h"

class Sabiranje : public BinarniOperator {
public:
	Sabiranje() : BinarniOperator() {}

	Sabiranje* kopijaPodatka() const override {
		return new Sabiranje(*this);
	}
	string dohvNatpis() const override { return "+"; }
	int dohvPrioritet() const override { return 1; }
};

#endif // !_sabiranje_h_