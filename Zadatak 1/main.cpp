//Napisati na jeziku C++ sledeci sistem klasa. Klase opremiti onim konstruktorima, destruktorom i operatorima dodele koji su potrebni za bezbedno i efikasno 
//koriscenje klasa. Greske prijavljivati izuzecima tipa jednostavnih klasa koje su opremljene pisanjem teksta poruke. Za genericke zbirke nije dozvoljeno 
//koriscenje klasa iz standardne biblioteke sablona (STL).

//Napisati glavnu funkciju koja detaljno testira funkcionalnosti prethodno opisanih klasa.

#include "DinarskiRacun.h"

int main() {

	Datum d1(1, 1, 1999), d2(1, 1, 1999);
	cout << d1 << endl;
	cout << (d1 == d2) << endl << endl;

	Osoba o1("Darko", "123456", d1);
	Osoba o2("Marko", "654321", d2);
	cout << o1 << endl << o2 << endl << endl;

	DinarskiRacun r1(&o1, 123);
	r1 += 50;
	cout << r1 << endl;
	DinarskiRacun r2(&o2, 456);
	r2 += 100;
	cout << r2 << endl << endl;

	cout << "Transfer: " << r1.transferIznosa(60, r2) << endl;

	r1 += 10;
	cout << "Transfer: " << r1.transferIznosa(60, r2) << endl << endl;

	cout << "Racun 1:" << r1 << ", Racun 2:" << r2 << endl;

}