//•Igrac se stvara sa zadatim imenom i celobrojnom vrednoscu igraca (podrazumevano 1000). Ime i vrednost mogu da se dohvate. Moguce je povecati ili smanjiti 
//vrednost igraca za zadati procenat. Moguce je uporediti dva igraca na jednakost (igrac1==igrac2). Igraci su jednaki ukoliko su im svi atributi jednaki. Igrac se
//u izlazni tok ispisuje (it<<igrac) u obliku ime#vrednost.

#ifndef _igrac_h_
#define _igrac_h_

#include <iostream>
using namespace std;

class Igrac {
	string ime;
	int vrednost;
public:
	Igrac(string i, int v = 1000) : ime(i), vrednost(v) {}
	Igrac() = default; //za potrebe tim.h

	string dohvIme() const { return ime; }
	int dohvVrednost() const { return vrednost; }

	void promeni(double procenat) { //smatram da ce kada zeli da smanji, procenat smanjenja uvesti kao negativnu vrednost
		double p = (100 + procenat) / 100;
		vrednost = vrednost * p;
	}

	friend bool operator==(const Igrac& i1, const Igrac& i2) { //(igrac1==igrac2)
		return (i1.ime == i2.ime && i1.vrednost == i2.vrednost);
	}

	friend ostream& operator<<(ostream& it, const Igrac& i) { //ime#vrednost
		if (i.dohvIme() == "") return it << "_ "; //dopuna za klasu tim.h
		return it << i.ime << "#" << i.vrednost;
	}
};

#endif // !_igrac_h_