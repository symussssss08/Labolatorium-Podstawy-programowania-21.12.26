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

void UsunZpoczatku()
{
    Wezel* usunieciePierwszego = poczatek;
    if (poczatek == nullptr)
    {
        return;
    }
    if (poczatek->nastepny != nullptr)
    {
        poczatek = poczatek->nastepny;
        poczatek->poprzedni = nullptr; 
        delete usunieciePierwszego;
    }
    else
    {
        delete poczatek;
        poczatek = nullptr;

    }
}
void UsunZkonca()
{
    Wezel* usunieciezkonca = poczatek;
    if (poczatek == nullptr)
    {
        return;
    }
    while (usunieciezkonca->nastepny != nullptr)
    {
        usunieciezkonca = usunieciezkonca->nastepny; 
    }
    usunieciezkonca->poprzedni->nastepny = nullptr;
    delete usunieciezkonca; 

}
void dodajWskazanyElement(int szukanyklucz, int nowyklucz)
{
    Wezel* obecny = poczatek;
    while (obecny != nullptr && obecny->klucz != szukanyklucz)
    {
        obecny = obecny->nastepny; 
    }
    if (obecny == nullptr)
    {
        cout << "Nie znaleziono elementu o kluczu: " << szukanyklucz << endl; 
        return; 
    }
    Wezel* obecny1 = new Wezel();
    obecny1->klucz = nowyklucz; 

    obecny1->nastepny = obecny->nastepny;
    obecny1->poprzedni = obecny; 

    if (obecny->nastepny != nullptr)
    {
        obecny->nastepny->poprzedni = obecny1; 
    }
    obecny->nastepny = obecny1; 
}

void usunDowolny(int szukanyusuwany) // usuwanie szukanego numerka z listy a nie numerka na wskazanym miejscu 
{
    Wezel* teraz = poczatek; 
    while (teraz != nullptr && teraz->klucz != szukanyusuwany)
    {
        teraz = teraz->nastepny;
    }
    if (teraz == nullptr)
    {
        cout << "Nie znaleziono takiego elementu: " << szukanyusuwany << endl; 
        return; 
    }
    if (teraz->poprzedni != nullptr)
    {
        teraz->poprzedni->nastepny = teraz->nastepny; 
    }
    else
    {
        poczatek = teraz->nastepny;
    }
    if (teraz->nastepny != nullptr)
    {
        teraz->nastepny->poprzedni = teraz->poprzedni;
    }
    delete teraz; 


}
void Usunszukany(int pozycja) // usuwanie numerka z pozadanej pozycji 
{
    if (poczatek == nullptr || pozycja < 1)
    {
        return;
    }
    Wezel* numer = poczatek;
    int licznik = 1; 
    while (numer != nullptr && licznik < pozycja)
    {
        numer = numer->nastepny; 
        licznik++;
    }

    if (numer == nullptr)
    {
        cout << "Nie ma elementu na tej pozycji: ";
        return; 
    }
    if (numer->poprzedni != nullptr)
    {
        numer->poprzedni->nastepny = numer->nastepny; 
    }
    else
    {
        poczatek = numer->nastepny;
    }
    if (numer->nastepny != nullptr)
    {
        numer->nastepny->poprzedni = numer->poprzedni; 
    }
    delete numer; 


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
    UsunZpoczatku(); 
    wyswietlListe(); 
    UsunZkonca(); 
    wyswietlListe(); 
    dodajWskazanyElement(4, 2);
    dodajnapoczatek(3);
    dodajnapoczatek(9);
    dodajWskazanyElement(3, 77);
    wyswietlListe();
    usunDowolny(2); 
    wyswietlListe();
    Usunszukany(3); 
    wyswietlListe();

    return 0; 
}

    

