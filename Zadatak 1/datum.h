//•Datum se stvara sa zadatim danom, mesecom i godinom (podrazumevano 1.1.2021.). Moguce je utvrditi da li su dva datuma ista (datum1==datum2). Datum se u izlazni
//tok ispisuje (it<<datum) u obliku dan.mesec.godina..

#ifndef _datum_h_
#define _datum_h_

#include <iostream>
using namespace std;

class Datum {
	int dan, mesec, godina;
public:
	Datum(int d = 1, int m = 1, int g = 2021) : dan(d), mesec(m), godina(g) {}

	friend bool operator==(const Datum& d1, const Datum& d2) { //(datum1==datum2)
		return (d1.godina == d2.godina && d1.mesec == d2.mesec && d1.dan == d2.dan);
	}

	friend ostream& operator<<(ostream& it, const Datum& d) { //dan.mesec.godina.
		return it << d.dan << "." << d.mesec << "." << d.godina << ".";
	}
};

#endif // !_datum_h_