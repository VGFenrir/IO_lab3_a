#include <iostream>

#include "Pies.h"
#include "Schronisko.h"

int main() {
    Pies *pies = new Pies(2,"siersc","mieszany","Pchla",22330);

    std::cout << "Daj glos: "<< pies->daj_glos() << '\n';
    std::cout << "Daj lape: "<< pies->daj_lape() << '\n';
    std::cout << "Imie: "<< pies->get_imie() << '\n';
    std::cout << "Wiek: "<< pies->get_wiek() << '\n';
    std::cout << "Umaszczenie: "<< pies->get_owlosienie() << '\n';

    Schronisko *schronisko = new Schronisko(20);
    std::cout << "Przyjmij do adopcji: "<< schronisko->przyjmij_do_schroniska(pies) << '\n';
    std::cout << "Ilosc miejsc: "<< schronisko->get_ilosc_miejsc() << '\n';
    std::cout << "Ilosc psow: "<< schronisko->get_ilosc_psow() << '\n';
    std::cout << "Wydaj do adpocji: "<< schronisko->wydaj_do_adopcji(pies) << '\n';
}