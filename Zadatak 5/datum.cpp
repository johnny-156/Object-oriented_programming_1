#include "datum.h"

int operator-(const Datum& d1, const Datum& d2) {
	int brojDana = 0;
	Datum datManji, datVeci;
	//deo koda za utvrdjivanje koji je manji a koji veci
	if (d1.godina < d2.godina) { datManji = d1; datVeci = d2; }
	else { datManji = d2; datVeci = d1; }
	if (d1.godina == d2.godina) {
		if (d1.mesec < d2.mesec) { datManji = d1; datVeci = d2; }
		else { datManji = d2; datVeci = d1; }
	}
	if (d1.godina == d2.godina && d1.mesec == d2.mesec) {
		if (d1.dan < d2.dan) { datManji = d1; datVeci = d2; }
		else { datManji = d2; datVeci = d1; }
	}
	//deo koda za prebrojavanje dana
	while (datManji != datVeci) {
		datManji.dan++;
		if (datManji.dan > datManji.brojDanaUMesecu(datManji.mesec)) datManji.dan = 1, datManji.mesec++;
		if (datManji.mesec > 12) datManji.mesec = 1, datManji.godina++;

		brojDana++;
	}

	if (d1.dan == d2.dan && d1.mesec == d2.mesec && d1.godina == d2.godina) brojDana = 0;
	return brojDana;
}