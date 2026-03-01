//*Datum se stvara zadatim rednim brojem dana, meseca i godine. Greska je ukoliko zadati redni brojevi ne predstavljaju ispravan datum. Moze da se odredi broj 
//proteklih dana izmedju dva datuma (datum1 - datum2). Sve komponente datuma je moguce dohvatiti. Datum se u izlazni tok ispisuje (it << datum) u obliku 
//dan.mesec.godina..

#ifndef _datum_h_
#define _datum_h_

#include <exception>
#include <iostream>
using namespace std;


class GNeispravanDatum : public exception {
public:
	const char* what() const override {
		return "***Netacan format datuma!***";
	}
};

class Datum {
	int dan, mesec, godina;
public:
	Datum(int d, int m, int g) : dan(d), mesec(m), godina(g) {
		if (g < 2021 || m < 1 || m > 12 || d < 1 || d > 31) throw GNeispravanDatum();
		switch (m) {
		case 4: case 6: case 9: case 11: if (m > 30) throw GNeispravanDatum();
		case 2: if (g % 400 == 0 || (g % 4 == 0 && g % 100 != 0)) { if (d > 29) throw GNeispravanDatum(); }
			  else if (d > 28) throw GNeispravanDatum();
		}
	}

	Datum() = default; //za potrebe operator-
	friend int operator-(const Datum& d1, const Datum& d2); //(datum1 - datum2)
	friend bool operator!=(const Datum& d1, const Datum& d2) { //treba za operator-
		return (d1.godina != d2.godina || d1.mesec != d2.mesec || d1.dan != d2.dan);
	}
	int brojDanaUMesecu(int mes) const { //za operator-
		switch (mes) {
		case 1: case 3: case 5: case 7: case 8: case 10: case 12: return 31;
		case 4: case 6: case 9: case 11: return 30;
		case 2:
			if (this->godina % 400 == 0 || (this->godina % 4 == 0 && this->godina % 100 != 0)) return 29;
			else return 28;
		}
	}

	int dohvDan() const { return dan; }
	int dohvMesec() const { return mesec; }
	int dohvGodinu() const { return godina; }

	friend ostream& operator<<(ostream& it, const Datum& d) { //dan.mesec.godina.
		it << d.dan << "." << d.mesec << "." << d.godina << ".";
		return it;
	}
};

#endif // !_datum_h_