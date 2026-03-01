//Napisati na jeziku C++ sledeci sistem klasa. Klase opremiti onim konstruktorima, destruktorom i operatorima dodele koji su potrebni za bezbedno i efikasno 
//koriscenje klasa. Greske prijavljivati izuzecima tipa jednostavnih klasa koje su opremljene pisanjem teksta poruke. Za genericke zbirke nije dozvoljeno 
//koriscenje klasa iz standardne biblioteke sablona (STL).

//Napisati glavnu funkciju koja napravi jedan aranzman i ispise ga na glavni izlaz.

#include "smestaj.h"
#include "prevoz.h"
#include "aranzman.h"
#include <exception>

int main() {
	try {

		Destinacija d1("Tara", 'P'), d2("Zlatibor", 'P');
		d1.dodajOcenu(6);
		d1.dodajOcenu(5);
		d1.dodajOcenu(3);
		d2.dodajOcenu(5);
		cout << d1 << endl << (d2 > d1) << endl << endl;

		Smestaj s1(d1, HOTEL, "Sunce", 3, 100);
		//Smestaj s2(d2, APARTMAN, "Duga", 6, 200);
		cout << s1 << endl << endl;

		Prevoz p1(d1, 300);
		cout << p1.dohvCenuPrevoza() << endl << endl;

		Datum dat1(15, 6, 2022), dat2(15, 6, 2023), dat3(20, 6, 2022);
		cout << dat1 << endl << (dat1-dat2) << endl << endl;

		Aranzman a1(d1, dat1, dat3);
		a1.postaviSmestaj(s1);
		a1.postaviPrevoz(p1);
		cout << a1 << endl;

	}
	catch (exception &e) {
		cout << e.what();
	}
}