//Napisati na jeziku C++ sledeci sistem klasa. Klase opremiti onim konstruktorima, destruktorom i operatorima dodele koji su potrebni za bezbedno i efikasno 
//koriscenje klasa. Greske prijavljivati izuzecima tipa jednostavnih klasa koje su opremljene pisanjem teksta poruke. Za genericke zbirke nije dozvoljeno 
//koriscenje klasa iz standardne biblioteke sablona (STL).

//Napisati glavnu funkciju koja detaljno testira funkcionalnosti prethodno opisanih klasa.

#include "operand.h"
#include "sabiranje.h"
#include "levaZagrada.h"
#include "desnaZagrada.h"
#include "izraz.h"
#include "generator.h"

int main() {
	try {

		int* i = new int(3);
		int* j = new int(4);
		int* k = new int(5);
		int* s = new int(6);
		Lista<int> l;
		l += i;
		l += j;
		l += k;
		l += s;
		cout << l << endl << l.dohvBrojElemenata() << endl;
		cout << *(*l) << endl << *(-l) << endl << l << endl << endl;

		Izraz izraz;
		Operand* a = new Operand("A");
		Operand* b = new Operand("B");
		Operand* c = new Operand("C");
		Sabiranje* plus = new Sabiranje();  
		LevaZagrada* leva = new LevaZagrada();
		DesnaZagrada* desna = new DesnaZagrada();
		izraz += leva;
		izraz += a;
		izraz += plus;
		izraz += b;
		izraz += desna;
		izraz += plus;
		izraz += c;
		cout << izraz << endl;

		Generator generator;
		Izraz konvertovani = generator(izraz);
		//(A+B)+C => AB+C+
		cout << konvertovani << endl;

	}
	catch (exception& e) {
		cout << e.what();
	}
}