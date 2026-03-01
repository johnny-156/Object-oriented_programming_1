//Napisati na jeziku C++ sledeci sistem klasa. Klase opremiti onim konstruktorima, destruktorom i operatorima dodele koji su potrebni za bezbedno i efikasno 
//koriscenje klasa. Greske prijavljivati izuzecima tipa jednostavnih klasa koje su opremljene pisanjem teksta poruke. Za genericke zbirke nije dozvoljeno 
//koriscenje klasa iz standardne biblioteke sablona (STL).

//Napisati glavnu funkciju koja detaljno testira funkcionalnosti prethodno opisanih klasa.

#include "lista.h"
#include "sastojak.h"

int main() {
	try {

		NutritivnaVrednost nv1(10, 20, 30), nv2(100, 200, 300);
		cout << nv1 << endl << nv1 + nv2 << endl << nv1.brojKalorija() << endl << endl;

		Namirnica n1("Sir", nv1, 0), n2("Kajmak", nv2, 0);
		cout << n1 << endl << (n1 == n2) << endl << endl;

		Sastojak s1(n1, 200), s2(n2, 300);
		cout << s1 << endl << s1.NaciNutritivnuVrednost() << endl << s1.brojKalorijaSastojka() << endl << endl;

		Lista<Sastojak> l;
		l.dodaj(s1).dodaj(s2);
		cout << "Sastojci su: " << endl << l << endl;
		l.isprazni();
		cout << "Sastojci su: " << l << endl;

	}
	catch (exception& e) {
		cout << e.what();
	}

}