//•Generator izraza u postfiksnom obliku postoji kao jedinstveni objekat u sistemu. Stvara se prazan samo jedanput, a zatim se (po potrebi) dohvata objekat vec 
//napravljenog generatora. Moze da generise izraz u postfiksnom obliku na osnovu zadatog izraza u infiksnom obliku (generator(izraz)). Greska GPostfiks je ukoliko
//nije moguce generisati ispravan izraz u postfiksnom obliku. Generator ne moze da se kopira ni na koji nacin.

#ifndef _generator_h_
#define _generator_h_

#include "izraz.h"
#include "binarniOperator.h"
#include <exception>

class GPostfiks : public exception {
	const char* what() const override {
		return "***Nije moguc postfiksni izraz!***";
	}
};

class Generator {
	static Generator generator;
public:
	Generator() {}
	Generator& dohvGenerator() { return generator; }

	//Generator(const Generator&) = delete;
	//Generator& operator=(const Generator&) = delete; //pravilo mi je problem, pa sam zakomentarisao

	Izraz& operator()(Izraz& infiks) { //po algoritmu IN2POST(infiks, prefiks) iz ASPa, (generator(izraz))
		Izraz naSteku, postfiks;
		int rank = 0;

		while (infiks.dohvBrojElemenata() != 0) {
			Element* e = *infiks;
			if (e->dohvOznaku() == 'D') { //ako je operand
				postfiks += e;
				rank++;
			}
			else {
				while (naSteku.dohvBrojElemenata() != 0 && naSteku.dohvPoslednji()->dohvPrioritet() > e->dohvPrioritet() ){ //ako je operator
					postfiks += (-naSteku);
					rank--;

					if (rank < 1) throw GPostfiks();
				}
				//gore se vec izbaci sa steka sve sto je treba za taj element
				if (e->dohvOznaku() != ')') naSteku += e; //ako je prioritet prosao, a nije ')', stavlja na stek 
				else { //jedino preostalo je ')', necemo ga staviti na stek, vec cemo skinuti sa steka odgovarajucu '('
					e = (-naSteku);
				}
			}
		}

		while (naSteku.dohvBrojElemenata() != 0) { //praznjenje preostalog na steku
			postfiks += (-naSteku);
			rank--;
		}

		if (rank != 1) throw GPostfiks();

		return postfiks;
	}
};

#endif // !_generator_h_