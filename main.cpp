#include <iostream>
#include <cmath>
#include "kwateriony.h"
#include <cassert>

int main()
{
    Quaterion<double> q0; //domyslny przetestowac (bez nawiasów bo inaczej bylo zle)
    Quaterion<double> q1(1, 2, 5, 7);
    Quaterion<double> q2 (5, 3, 1, 9);
    Quaterion<double> q3 (-3, -2, 1, 8);
    
    std::cout <<"Test wyswietlania q1 "<< q1 << std::endl; //test wyswietlania
    assert(q0.real() == 0);
    assert(q0.imag_b() == 0);
    assert(q0.imag_c() == 0);
    assert(q0.imag_d() == 0);

    assert(q1.real() == 1);
    assert(q1.imag_b() == 2);
    assert(q1.imag_c() == 5);
    assert(q1.imag_d() == 7);

    Quaterion<double> q_suma = q1 +q2; //6 5 6 16 wynik
    assert(q_suma.real() == 6);
    assert(q_suma.imag_b() == 5);
    assert(q_suma.imag_c() == 6);
    assert(q_suma.imag_d() == 16);

    Quaterion<double> q_roznica = q1 -q2; //-4 -1 4 -2 wynik    
    assert(q_roznica.real() == -4);
    assert(q_roznica.imag_b() == -1);
    assert(q_roznica.imag_c() == 4);
    assert(q_roznica.imag_d() == -2);
    
    Quaterion<double> q_iloczyn = q1 *q2; // -69 51 29 31 wynik    
    assert(q_iloczyn.real() == -69);
    assert(q_iloczyn.imag_b() == 51);
    assert(q_iloczyn.imag_c() == 29);
    assert(q_iloczyn.imag_d() == 31);

    Quaterion<double> q1_sprzezenie = q1.conj();
    Quaterion<double>q_sprzezenie_test(1,-2,-5,-7);
    assert(q1_sprzezenie== q_sprzezenie_test);

    double q3_modul =q3.abs(); //bo to liczba

    assert((q3_modul - sqrt(78)) < 0.00000001); //bo przy == moze wyrzucic blad

    assert((q1 == q2) ==false);
    assert(q1 !=q3);

    std::cout << "Wszystkie testy zaliczone" << std::endl;
 //usunalem to wczesniejsze bo byly warningi jak bylo zakomentowane

    
}