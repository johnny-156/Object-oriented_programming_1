//Napisati na jeziku C++ sledeci sistem klasa. Klase opremiti onim konstruktorima, destruktorom i operatorima dodele koji su potrebni za bezbedno i efikasno 
//koriscenje klasa. Greske prijavljivati izuzecima tipa jednostavnih klasa koje su opremljene pisanjem teksta poruke. Za genericke zbirke nije dozvoljeno 
//koriscenje klasa iz standardne biblioteke sablona (STL).

//Napisati glavnu funkciju koja detaljno testira funkcionalnosti prethodno opisanih klasa.

#include "privilegovaniTim.h"
#include "Mec.h"

int main() {
	try {

		Igrac i1("Marko"), i2("Marko", 1100);
		i1.promeni(10);
		cout << i1 << endl << (i1 == i2) << endl << endl;

		Tim t1("Milan", 25), t2("Milan", 25);
		t1.prikljuci(i1, 5).prikljuci(i2, 10);
		t2.prikljuci(i1, 5).prikljuci(i2, 10);
		cout << t1 << endl << t1[5] << endl << (t1 == t2) << endl << t1.dohvSrednjuVrednost() << endl << endl;

		PrivilegovaniTim pt1("Real", 25, 750);
		Igrac i3("Petar", 1500);
		pt1.prikljuci(i1, 5).prikljuci(i3, 10);
		cout << pt1 << endl << endl;

		Mec m1(t1, pt1);
		m1.odigrajMec();
		cout << m1 << endl << m1.dohvPoene() << endl << m1.dohvPar() << endl;
	}
	catch (exception& e) {
		cout << e.what();
	}
}