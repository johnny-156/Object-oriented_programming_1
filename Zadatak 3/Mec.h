//•Mec sadrzi par timova (domacin i gost) koji se zadaju pri stvaranju i ishod meca. Par timova je moguce dohvatiti. Moguce je odigrati mec tako sto se na osnovu 
//vrednosti timova postavlja ishod meca na jednu od sledecih vrednosti: POBEDA_DOMACIN, NERESENO, POBEDA_GOST. Ukoliko postavljen ishod nije neresen, svim igracima
//oba tima se azuriraju vrednosti tako sto se igracima pobednickog tima povecava, a igracima gubitnickog tima smanjuju vrednosti za 10%. Moguce je proveriti da li
//je mec odigran. Moguce je dohvatiti par celobrojnih poena koje su timovi osvojili na osnovu ishoda meca. Par treba formirati tako da je prvi podatak u paru broj
//poena domacina, a drugi podatak u paru broj poena gostujuceg tima. Tim koji je pobedio osvaja 3 poena, tim koji je izgubio ne osvaja nijedan poen, dok za neresen
//ishod oba tima osvajaju po 1 poen. Greska je ukoliko mec nije odigran. Mec se u izlazni tok ispisuje (it<<mec) tako sto se ispisuje par timova, a zatim ishod 
//meca, ukoliko je mec odigran. 

#ifndef _mec_h_
#define _mec_h_

#include "par.h"
#include "tim.h"
#include <exception>

enum Ishod {POBEDA_DOMACIN, NERESENO, POBEDA_GOST};

class GMecNijeOdigran : public exception {
public:
	const char* what() const override {
		return "***Mec ti nije odigran!***";
	}
};

class Mec : public Par<Tim, Tim> {
protected:
	Ishod ishod;
	static string Ishodi[];

	bool odigran = false;
	Par<int, int> poeni;
	mutable int domacin = 0, gost = 0;
public:
	Mec(Tim& d, Tim& g) : Par<Tim, Tim>(&d, &g) {
		poeni = Par<int, int>(&domacin, &gost);
	}

	Par<Tim, Tim> dohvPar() const { return Par<Tim, Tim>(t1, t2); }

	void odigrajMec() {
		if (odigran == false) { //ako nijednom nije odigran
			if (t1->dohvSrednjuVrednost() > t2->dohvSrednjuVrednost()) ishod = POBEDA_DOMACIN;
			else if (t1->dohvSrednjuVrednost() < t2->dohvSrednjuVrednost()) ishod = POBEDA_GOST;
			else ishod = NERESENO;

			odigran = true; //postaje odigran

			// promene vrednosti timova po odigranom mecu
			if (ishod == POBEDA_DOMACIN) {
					t1->promenaVrednostiTima(10);
					t2->promenaVrednostiTima(-10);
			}
			else if (ishod == POBEDA_GOST) {
					t1->promenaVrednostiTima(-10);
					t2->promenaVrednostiTima(10);
			}
			
		}
	}

	bool mecOdigran() const { return odigran; }

	Par<int, int> dohvPoene() const {
		if (mecOdigran() == false) throw GMecNijeOdigran();

		if (ishod == NERESENO) { domacin = 1, gost = 1; }
		if (ishod == POBEDA_DOMACIN) { domacin = 3, gost = 0; }
		if (ishod == POBEDA_GOST) { domacin = 0, gost = 3; }

		return Par<int, int>(&domacin, &gost);
	}

	void pisi(ostream& it) const override { //ispisuje par timova, a zatim ishod meca, ukoliko je mec odigran.
		Par::pisi(it);
		if (mecOdigran() == false) throw GMecNijeOdigran();
		it << " " << Ishodi[ishod];
	}
};

#endif // !_mec_h_