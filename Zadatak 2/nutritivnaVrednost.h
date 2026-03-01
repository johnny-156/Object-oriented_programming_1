//•Nutritivna vrednost se stvara sa zadatim realnim brojem grama ugljenih hidrata, masti i proteina. Sve komponente je moguce dohvatiti. Moguce je sabrati dve 
//nutritivne vrednosti (nutritivna_vrednost1 + nutritivna_vrednost2) pri cemu se pojedinacne komponente zasebno sabiraju. Moguce je odrediti broj kalorija 
//nutritivne vrednosti, pri cemu jedan gram ugljenih hidrata i jedan gram proteina imaju po 4 kalorije, a jedan gram masti 9 kalorija. Nutritivna vrednost se u 
//izlazni tok ispisuje (it << nutritivna_vrednost) u obliku [uh: broj_grama_ugljenih_hidrata, ma: broj_grama_masti, pr: broj_grama_proteina].

#ifndef _nutritivnaVrednost_h_
#define _nutritivnaVrednost_h_

#include <iostream>
using namespace std;

class NutritivnaVrednost {
	double gUgljeniHidrati, gMasti, gProteini;
public:
	NutritivnaVrednost(double guh, double gm, double gp) : gUgljeniHidrati(guh), gMasti(gm), gProteini(gp) {}

	double dohvGUgljeniHidrati() const { return gUgljeniHidrati; }
	double dohvGMasti() const { return gMasti; }
	double dohvGProteini() const { return gProteini; }

	friend NutritivnaVrednost operator+(const NutritivnaVrednost& n1, const NutritivnaVrednost& n2) { //(nutritivna_vrednost1 + nutritivna_vrednost2)
		return NutritivnaVrednost(n1.gUgljeniHidrati + n2.gUgljeniHidrati, n1.gMasti + n2.gMasti, n1.gProteini + n2.gProteini);
	}

	double brojKalorija() const {
		return (this->gUgljeniHidrati + this->gProteini) * 4 + this->gMasti * 9;
	}

	friend ostream& operator<<(ostream& it, const NutritivnaVrednost& n) { //[uh: broj_grama_ugljenih_hidrata, ma: broj_grama_masti, pr: broj_grama_proteina]
		it << "[uh: " << n.gUgljeniHidrati << ", ma: " << n.gMasti << ", pr: " << n.gProteini << "]";
		return it;
	}
};

#endif // !_nutritivnaVrednost_h_

