//•Bankovni racun ima osobu koja je vlasnik racuna, broj racuna i iznos na racunu koji mogu da se dohvate. Stvara se sa zadatim vlasnikom i brojem racuna. Moguce 
//je izvrsiti prenos zadatog iznosa na zadati racun. Tada se iznos tekuceg racuna umanjuje za zadati iznos, a iznos zadatog racuna uvecava za zadati iznos. Vratiti
//informaciju o tome da li je prenos uspesan. Ukoliko nema dovoljno sredstava na tekucem racunu, prenos treba da bude bez dejstva i neuspesan. Moguce je uvecati 
//iznos racuna za zadati iznos (racun+=iznos). Moguce je dohvatiti tekstualnu oznaku valute racuna. Racun ne moze da se kopira ni na koji nacin. Racun se u
//izlazni tok ispisuje (it<<racun) u obliku R:broj_racuna:=:iznos-oznaka_valute.

#ifndef _bankovniRacun_h_
#define _bankovniRacun_h_

#include "osoba.h"

class BankovniRacun {
	Osoba* vlasnik;
	int brojRacuna;
	double iznos = 0;
public:
	BankovniRacun(Osoba* v, int br) : brojRacuna(br), vlasnik(v) {}

	BankovniRacun(const BankovniRacun&) = delete;
	BankovniRacun& operator=(const BankovniRacun&) = delete;

	Osoba* dohvVlasnika() const { return vlasnik; }
	int dohvBrojRacuna() const { return brojRacuna; }
	double dohvIznos() const { return iznos; }

	bool transferIznosa(double i, BankovniRacun& r); //poziva se iz racuna koji daje, onom u argumentu

	BankovniRacun& operator+=(double iznos) { //(racun += iznos)
		this->iznos += iznos;
		return *this;
	}

	virtual ~BankovniRacun() {}
	virtual string oznaka() const = 0;

	friend ostream& operator<<(ostream& it, const BankovniRacun& br) { //R:broj_racuna:=:iznos-oznaka_valute
		return it << "R:" << br.brojRacuna << ":=:" << br.iznos << " - " << br.oznaka();
	}

};

#endif // !_bankovniRacun_h_

