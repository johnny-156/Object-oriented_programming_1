//*Aranzman se stvara sa zadatom destinacijom, datumom pocetka i datumom kraja. Aranzman sadrzi smestaj i prevoz koji se naknadno dodeljuju. Greska je ukoliko se 
//pokusa dodela smestaja ili prevoza koji nisu vezani za destinaciju aranzmana. Destinacija, datum pocetka i datum kraja aranzmana mogu da se dohvate. Moguce je 
//dohvatiti trajanje aranzmana izrazeno u broju dana kao i cenu aranzmana (zbir cene prevoza i cene smestaja za trajanje aranzmana). Greska je ukoliko se pokusa 
//dohvatanje cene aranzmana kojem nisu dodeljeni smestaj ili prevoz. Aranzman se u izlazni tok ispisuje (it << aranzman) tako sto se 
//u prvom redu ispise destinacija, u drugom redu smestaj i u trecem redu cena aranzmana.

#ifndef _aranzman_h_
#define _aranzman_h_

#include "datum.h"
#include "smestaj.h"
#include "prevoz.h"

class GNevezanostDestinacije : public exception {
public:
	const char* what() const override {
		return "***Nije povezano sa destinacijom!***";
	}
};
class GAranzmanuNemaSmestaj : public exception {
public:
	const char* what() const override {
		return "***Nije dodeljen smestaj!***";
	}
};
class GAranzmanuNemaPrevoz : public exception {
public:
	const char* what() const override {
		return "***Nije dodeljen prevoz!***";
	}
};

class Aranzman {
	Destinacija destinacija;
	Datum datumPocetka, datumKraja;
	Smestaj smestaj;
	Prevoz prevoz;
	bool ss = false, pp = false;
public:
	Aranzman(Destinacija d, Datum dp, Datum dk) : destinacija(d), datumPocetka(dp), datumKraja(dk) {}
	
	void postaviSmestaj(Smestaj s) { 
		if (s.dohvDestinaciju() != this->destinacija) throw GNevezanostDestinacije();
		smestaj = s;
		ss = true;
	}
	void postaviPrevoz(Prevoz p) { 
		if (p.dohvDestinaciju() != this->destinacija) throw GNevezanostDestinacije();
		prevoz = p; 
		pp = true;
	}

	Destinacija dohvDestinaciju() const { return destinacija; }
	Datum dohvDatumPocetka() const { return datumPocetka; }
	Datum dohvDatumKraja() const { return datumKraja; }

	int dohvTrajanjeUDanima() const { return datumPocetka - datumKraja; }

	double dohvCenuAranzmana() const {
		if (ss == 0) throw GAranzmanuNemaSmestaj();
		if (pp == 0) throw GAranzmanuNemaPrevoz();
		return smestaj.dohvCenuPoDanu() * dohvTrajanjeUDanima() + prevoz.dohvCenuPrevoza();
	}

	friend ostream& operator<<(ostream& it, const Aranzman& a) { //u prvom redu ispise destinacija, u drugom redu smestaj i u trecem redu cena aranzmana
		a.destinacija.pisi(it); cout << endl;
		a.smestaj.pisi(it); cout << endl;
		it << a.dohvCenuAranzmana();
		return it;
	}
};

#endif // !_aranzman_h_