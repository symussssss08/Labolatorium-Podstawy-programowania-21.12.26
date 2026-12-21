// Labolatorium-Podstawy-programowania-21.12.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.


#include <iostream>

using namespace std; 

//Deklaracja listy dwukierunkowej
struct Wezel
{
    int klucz;
    Wezel* nastepny; 
    Wezel* poprzedni; 
};
Wezel* poczatek = nullptr; 

void dodajnakoniec(int nowyKlucz)
{
    Wezel* nowyWezel1 = new Wezel(); 
    nowyWezel1->klucz = nowyKlucz; 
    nowyWezel1->nastepny = nullptr;
    nowyWezel1->poprzedni = nullptr; 
    if (poczatek == nullptr)
    {
        poczatek = nowyWezel1;
        return; 
    }
    Wezel* obecny = poczatek; 
    while (obecny->nastepny != nullptr)
    {
        obecny = obecny->nastepny;
    }
    obecny->nastepny = nowyWezel1; 
    nowyWezel1->poprzedni = obecny;
}

void dodajnapoczatek(int nowyKlucz)
{
    Wezel* nowyWezel = new Wezel(); 
    nowyWezel->klucz = nowyKlucz; 
    nowyWezel->nastepny = poczatek;
    nowyWezel->poprzedni = nullptr;

    if (poczatek != nullptr)
    {
        poczatek->poprzedni = nowyWezel; 
    }
    poczatek = nowyWezel; 
}

void wyswietlListe()
{
    Wezel* obecny = poczatek; 
    cout << "Lista: ";
    while (obecny != nullptr)
    {
        cout << obecny->klucz << " ";
        obecny = obecny->nastepny; 
    }
    cout << endl;
}

int main()
{
    dodajnapoczatek(3); 
    dodajnapoczatek(2); 
    dodajnapoczatek(1);

    wyswietlListe(); 

    dodajnapoczatek(99);
    wyswietlListe();

    dodajnakoniec(4);
    wyswietlListe(); 
    return 0; 
}

    

