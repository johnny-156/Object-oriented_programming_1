//•Dinarski racun je bankovni racun cija je oznaka valute RSD.

#ifndef _dinarskiRacun_h_
#define _dinarskiRacun_h_

#include "BankovniRacun.h"

class DinarskiRacun : public BankovniRacun {
public:
	DinarskiRacun(Osoba* v, int br) : BankovniRacun(v, br) {}

	string oznaka() const override { return "RSD"; }
};

#endif // !_dinarskiRacun_h_
