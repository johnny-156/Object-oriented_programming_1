#include "BankovniRacun.h"

bool BankovniRacun::transferIznosa(double i, BankovniRacun& r) { //sa tekuceg racuna na racun iz argumenta
    if (i > this->dohvIznos()) return false;
    this->iznos -= i;
    r.iznos += i;
    return true;
}
