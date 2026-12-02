#include <iostream>
#include <string>
using namespace std;
void Zad1();
void Zad2();
void Zad3();
void Zad4();
void Zad5();
void Zad6();
void Zad7();
void Zad8();
void Zad9();
void Zad10();
void Zad11();
void Zad12();

int main()
{
	// Zad1();
	// Zad2();
	// Zad3();
	// Zad4();
	// Zad5();
	// Zad6();
	// Zad7();
	// Zad8();
	// Zad9();
	// Zad10();
	// Zad11();
	// Zad12();
} // koniec main

void Zad1() {
	int a = 7;
	int b = 2;

	cout << a / b << endl;
	cout << static_cast<double>(a) / b << endl;
	cout << static_cast<double>(a / b) << endl;
} // koniec Zad1
void Zad2() {
	double a = -3.99;
	int b = a;

	cout << "Wartoœæ liczbowa: " << a << endl;
	cout << "Konwersja stratna: " << b << endl; // wyjaœnienie ??
	cout << "Rzutowanie jawne: " << static_cast<int>(a) << endl; // wyjaœnienie ??
} // koniec Zad2
void Zad3() {
	char a = 'A';
	int b = a;
	int c = 66;
	char d = c;
	cout << "Konwersja char na int: " << b << endl;
	cout << "Konwersja int na char: " << d << endl;
}
void Zad4() {
	int suma = 9;
	int liczba = 4;
	cout << "Srednia arytmetyczna typu int: " << suma / liczba << endl;
	cout << "Srednia arytmetyczna typu double: " << static_cast<double>(suma) / liczba << endl;
}
void Zad5() {
	int done;
	int sum;
	cout << "Podaj liczbe wykonanych elementow: ";
	cin >> done;
	cout << "Podaj liczbe wszystkich elementow, jakie sa do wykonania: ";
	if (!(cin >> sum) || sum == 0) {
		cout << "Invalid input!" << endl;
		exit(1);
	}
	double procent = static_cast<double>(done) / sum * 100;
	cout << "Procent wykonanej pracy wynosi: " << procent << endl;

}
void Zad6() {
	string text;
// wprowadzanie tekstu:
	getline(cin, text);
	cout << text.length() << endl;
}
void Zad7() {
	string text;
// wprowadzanie tekstu:
	cout << "Wprowadz tekst: " << endl;
	getline(cin, text);
// wyznaczanie d³ugoœci fragmentu, jaki u¿ytkowik chce wyci¹æ z wprowadzonego tekstu:
	int a, b;
	cout << "Podaj liczbowa wartosc poczatku i dlugosci fragmentu tekstu do wyciecia:" << endl;
	cout << "Poczatek: ";
	cin >> a;
	cout << "Dlugosc: ";
	cin >> b;
// wyœwietlanie wyciêtego fragmentu wg. podanych parametrów:
	cout << text.substr(a, b) << endl;
}
void Zad8() {
	string data;
	string rr, mm, dd;
// u¿ytkownik wprowadza date:
	cout << "Podaj rok: ";
	cin >> rr;
	cout << "Podaj miesiac: ";
	cin >> mm;
	cout << "Podaj dzien: ";
	cin >> dd;
	data = rr + '-' + mm + '-' + dd;
// wyœwietlanie daty:
	cout << data << endl;
// zastosowanie .find()
	cout << "Wartosc liczbowa pierwszej cyfry dla roku wynosi: " << data.find(rr, 0) << endl;
	cout << "Wartosc liczbowa pierwszej cyfry dla roku wynosi: " << data.find(mm, 0) << endl;
	cout << "Wartosc liczbowa pierwszej cyfry dla roku wynosi: " << data.find(dd, 0) << endl;
// wyodrêbnianie roku, miesi¹ca i dnia:
	cout << "Rok: " << data.substr(0, 4) << endl;
	cout << "Miesiac: " << data.substr(5, 2) << endl;
	cout << "Dzien: " << data.substr(8, 2) << endl;
}
void Zad9() {
	string text;
// tekst od uzytkownika:
	cout << "Wprowadx tekst: " << endl;
	getline(cin, text);
// szukane s³owo:
	string word;
	cout << "Podaj slowo, ktore chcialbys znalezc w tekscie powyzej: " << endl;
	cin >> word;
// czy podane slowo wystepuje?
	cout << "Jesli podane slowo wystepuje w tekscie, ponizej widac wartosc liczbowa jego poczatku." << endl;
	cout << "Jesli podane slowo nie wystepuje to wartosc wynosi -1." << endl;
	cout << "Wartosc: " << text.find(word, 0) << endl;
	cout << "Wypisane slowo: " << text.substr((text.find(word, 0)), word.length()) << endl;
}
void Zad10() {
// wprowadzanie maila:
	string mail;
	cout << "Podaj adres email: ";
	if(!(cin >> mail)) {
		cout << "Invalid input!" << endl;
		exit(1);
	}
// rozbicie maila na nazwê i domenê:
	string nazwa, domena;
	int malpa = mail.find('@', 0);
	nazwa = mail.substr(0, malpa);
	domena = mail.substr(malpa+1);
	cout << "Nazwa: " << nazwa << endl;
	cout << "Domena: " << domena << endl;
}
void Zad11() {
// wprowadzanie imienia i nazwiska:
	string name, surname;
	cout << "Podaj imie i nazwisko." << endl;
	cout << "imie: ";
	if(!(cin >> name)) {
		cout << "Invalid input!" << endl;
		exit(1);
	}
	cout << "nazwisko: ";
	if(!(cin >> surname)) {
		cout << "Invalid input!" << endl;
		exit(1);
	}
	string id = name + ' ' + surname;
// wyœwietlanie danych i ich wielkoœci:
	cout << "Imie i nazwisko: " << id << endl;
	cout << "Dlugosc powyzszego tekstu wynosi: " << id.length() << endl;
}
void Zad12() {
	string numeral;
// wprowadzanie liczby jako dane tekstowe:
	cout << "Enter numeral(s): ";
	if(!(cin >> numeral)) {
		cout << "Invalid input!" << endl;
		exit(1);
	}
// wyœwietlanie liczby jako wartoœæ liczbowa:
	int number = stoi(numeral);
	cout << "Your number: " << number << endl;
	cout << "Doubbled: " << number*2 << endl;
	cout << "Number + 10 equals to: " << number+10 << endl;
}