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

//zad.6
struct Student {
	string imie;
	string nazwisko;
	double ocena = 0;
};

//zad.7
struct DataUrodzenia {
	int dzien = 0;
	int miesiac = 0;
	int rok = 0;
};
struct Osoba {
	string imie;
	string nazwisko;
	DataUrodzenia data;
};

struct Punkt{
int x = 0;
int y = 0;
};
Punkt utworzPunkt(int x, int y) {
	Punkt p;
	p.x = x;
	p.y = y;
	return p;
}
void Zadanie8() {
	int x1;
	int y1;
	int x2;
	int y2;
	cout << "Podaj wspolrzedne pierwszego punktu:" << endl;
	cin >> x1 >> y1;
	cout << endl;
	cout << "Podaj wspolrzedne drugiego punktu:" << endl;
	cin >> x2 >> y2;
	Punkt p1 = utworzPunkt(x1, y1);
	Punkt p2 = utworzPunkt(x2, y2);
	cout << "Pierwszy punkt to: (" << p1.x << " , " << p1.y << ")" << endl;
	cout << "Drugi punkt to: (" << p2.x << " , " << p2.y << ")" << endl;
}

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
	/*struct Produkt produkt[5];
	for (int i = 0; i < 5; i++) {
		cout << "Podaj nazwe, cene i ilosc sztuk " << i+1 <<" produktu:"<<endl;
		cin >> produkt[i].nazwa >> produkt[i].cena >> produkt[i].ilosc;
	}
	cout <<setw(15)<< "Nazwa"
		 << setw(10) << "Cena"
		 << setw(10) << "Ilosc" << endl;
	cout << "---------------------------------------------" << endl;
	for (int i = 0; i < 5;i++) {
		cout << setw(15) << produkt[i].nazwa
			<< setw(10) << produkt[i].cena
			<< setw(10) << produkt[i].ilosc << endl;
	} cout << endl;
	double wartosc = 0;
	for (int i = 0; i < 5;i++) {
		wartosc += produkt[i].cena * produkt[i].ilosc;
	}

	cout << "Wartosc wszystkich produktow w magazynie wynosi: " << wartosc << endl;
}*/

//zad.6
	/*struct Student student[5];
	for (int i = 0; i < 5; i++) {
		cout << "Podaj imie, nazwisko i ocene koncowa " << i + 1 << " studenta" << endl;
		cin >> student[i].imie >> student[i].nazwisko >> student[i].ocena;
	}
	cout << setw(15) << "Imie"
		<< setw(10) << "Nazwisko"
		<< setw(10) << "Ocena" << endl;
	cout << "-----------------------------------------------" << endl;
	for (int i = 0; i < 5; i++) {
		cout << setw(15) << student[i].imie
			<< setw(10) << student[i].nazwisko
			<< setw(10) << student[i].ocena << endl;
	} cout << endl;
	double srednia = 0;
	int max = 0;

	for (int i = 0; i < 5; i++) {
		srednia = srednia + student[i].ocena;
		if (student[i].ocena > student[max].ocena) {
			max = i;
		}
	}
	srednia = srednia / 5;
	cout << "Srednia ocen wynosi: " << srednia << endl;
	cout << "Student z najwyzsza ocena to: " << student[max].imie<<" "<<student[max].nazwisko << endl;
	for (int i = 0; i < 5; i++) {
		if (student[i].ocena > srednia) {
			cout << student[i].imie << " " << student[i].nazwisko << " ma ocene powyzej sredniej" << endl;
		}
	}
}

//zad.7
	/*struct Osoba osoba;
	cout << "Podaj imie i nazwisko osoby: " << endl;
	cin >> osoba.imie >> osoba.nazwisko;
	cout << endl;

	cout << "Poaj date urodzenia osoby: " << endl;
	cin >> osoba.data.dzien >> osoba.data.miesiac >> osoba.data.rok;

	cout << "Imie: " << osoba.imie << endl;
	cout << "Nazwisko: " << osoba.nazwisko << endl;
	cout << "Data urodzenia: " << osoba.data.dzien << "." << osoba.data.miesiac << "." << osoba.data.rok << endl;
}*/


//zad.8
	Zadanie8();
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
