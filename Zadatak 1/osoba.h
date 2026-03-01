//•Osoba ima ime, maticni broj i datum koji se zadaju prilikom stvaranja. Svi podaci mogu da se dohvate. Maticni broj cuvati kao tekstualno polje i nije potrebno 
//proveravati njegovu ispravnost. Osoba ne moze da se kopira ni na koji nacin. Osoba se u izlazni tok ispisuje (it<<osoba) u obliku 
//O(ime,maticni_broj,datum_rodjenja).

#ifndef _osoba_h_
#define _osoba_h_

#include "datum.h"

class Osoba {
	string ime, matBroj;
	Datum datumRodj;
public:
	Osoba(string i, string mb, Datum dr) : ime(i), matBroj(mb), datumRodj(dr) {}

	string dohvIme() const { return ime; }
	string dohvMatBroj() const { return matBroj; }
	Datum dohvDatumRodj() const { return datumRodj; }

	Osoba(const Osoba&) = delete;
	Osoba& operator=(const Osoba&) = delete;

	friend ostream& operator<<(ostream& it, const Osoba& o) { //O(ime,maticni_broj,datum_rodjenja)
		return it << "O(" << o.ime << ", " << o.matBroj << ", " << o.datumRodj << ")";
	}
};

#endif // !_osoba_h_