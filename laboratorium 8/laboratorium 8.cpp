// laboratorium 8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;
//zad.1
struct Point {
	int x = 0;
	int y = 0;
};

//zad.2
struct Prostokat {
	int a = 0;
	int b = 0;
};

//zad.3
struct Trojkat {
	int trojkat_1 = 0;
	int* trojkat_2 = &trojkat_1;
};

//zad.4
struct Ksiazka {
	string tytul;
	string autor;
	int rok_wydania = 0;
	int liczba_stron = 0;
};

//zad.5
struct Produkt {
	string nazwa;
	double cena = 0;
	int ilosc = 0;
};


int main() {
	//zad.1
	/*struct Point punkt;
	punkt.x = 3;
	punkt.y = 7;
	cout << "Wspolrzedne punktu to: (" << punkt.x << " , " << punkt.y << ")" << endl;
	*/

	//zad.2
	/*struct Prostokat pole;
	pole.a = 6;
	pole.b = 7;
	cout << "Pole prostokata wynosi: " << pole.a * pole.b << endl;
}*/

//zad.3
	/*struct Trojkat trojkat;
	trojkat.trojkat_1 = 8;
	trojkat.trojkat_2 = &trojkat.trojkat_1;
	cout << "Bok ma dlugosc: " << *trojkat.trojkat_2 << endl;
}*/

//zad.4 
	/*struct Ksiazka ksiazka_1;
	ksiazka_1.tytul = "Chlopi";
	ksiazka_1.autor = "Wladyslaw Reymont";
	ksiazka_1.rok_wydania = 1904;
	ksiazka_1.liczba_stron = 720;

	struct Ksiazka ksiazka_2;
	ksiazka_2.tytul = "Rok 1984";
	ksiazka_2.autor = "George Orwell";
	ksiazka_2.rok_wydania = 1949;
	ksiazka_2.liczba_stron = 328;

	cout << "Ksiazka 1: " << ksiazka_1.tytul << endl;
	cout << "Autor: " << ksiazka_1.autor << endl;
	cout << "Rok wydania: "<< ksiazka_1.rok_wydania << endl;
	cout<<"Liczba stron: " <<ksiazka_1.liczba_stron << endl;
	cout << endl;
	cout << "Ksiazka 2: " << ksiazka_2.tytul << endl;
	cout << "Autor: " << ksiazka_2.autor << endl;
	cout << "Rok wydania: " << ksiazka_2.rok_wydania << endl;
	cout << "Liczba stron: " << ksiazka_2.liczba_stron << endl;

}*/

//zad.5
	struct Produkt produkt_1;
	produkt_1.nazwa;
	produkt_1.cena;
	produkt_1.ilosc;
	cout << "Podaj nazwe, cene i ilosc sztuk produktu pierwszego:" << endl;
	cin >> produkt_1.nazwa >> produkt_1.cena >> produkt_1.ilosc;
	cout << endl;
	Produkt produkt_2;
	produkt_2.nazwa;
	produkt_2.cena;
	produkt_2.ilosc;
	cout << "Podaj nazwe, cene i ilosc sztuk produktu drugiego:" << endl;
	cin >> produkt_2.nazwa >> produkt_2.cena >> produkt_2.ilosc;
	cout << endl;
	Produkt produkt_3;
	produkt_3.nazwa;
	produkt_3.cena;
	produkt_3.ilosc;
	cout << "Podaj nazwe, cene i ilosc sztuk produktu trzeciego:" << endl;
	cin >> produkt_3.nazwa >> produkt_3.cena >> produkt_3.ilosc;
	cout << endl;
	Produkt produkt_4;
	produkt_4.nazwa;
	produkt_4.cena;
	produkt_4.ilosc;
	cout << "Podaj nazwe, cene i ilosc sztuk produktu czwartego:" << endl;
	cin >> produkt_4.nazwa >> produkt_4.cena >> produkt_4.ilosc;
	cout << endl;
	Produkt produkt_5;
	produkt_5.nazwa;
	produkt_5.cena;
	produkt_5.ilosc;
	cout << "Podaj nazwe, cene i ilosc sztuk produktu piatego:" << endl;
	cin >> produkt_5.nazwa >> produkt_5.cena >> produkt_5.ilosc;

	cout << "Nazwa" << setw(5) << "Cena" << setw(5) << "Ilosc" << endl;



	double wartosc = (produkt_1.cena * produkt_1.ilosc) + (produkt_2.cena * produkt_2.ilosc) + (produkt_3.cena * produkt_3.ilosc) +
		(produkt_4.cena * produkt_4.ilosc) + (produkt_5.cena * produkt_5.ilosc);
	cout << "Wartosc wszystkich produktow w magazynie wynosi: " << wartosc << endl;
}

	 
	
// Run progam: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
