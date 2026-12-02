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

int main()
{
	// Zad1();
	// Zad2();
	// Zad3();
	// Zad4();
	// Zad5();
	// Zad6();
	// Zad7();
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