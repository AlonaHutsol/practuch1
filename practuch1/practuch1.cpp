
#include <iostream>

#include <string>

#include <windows.h>

using namespace std;

int main() {

	system("color E1");

	SetConsoleCP(1251);

	SetConsoleOutputCP(1251);

	// Прізвище

	string last_name;

	cout << "Введіть прізвище: "; getline(cin, last_name);

	// Ім'я

	string first_name;

	cout << "Введіть ім'я: ";

	getline(cin, first_name);

	// Спеціальність

	string spez;
	cout << "Введіть спеціальність навчання: ";
	getline(cin, spez);

	// Проживання

	string home;
	cout << "Введіть назву будівлі проживання: ";
	getline(cin, home);

	//Вік

	int age;

	cout << "Введіть вік: ";

	cin >> age;

	//курс 

	int kurs;

	cout << "Введіть курс навчання: ";

	cin >> kurs;



	

	// Очищення буфера після введення числа cin.ignore();

	// Вивід введених даних

	cout << "\nВаші дані:" << endl; 
	cout << "Прізвище: " << last_name << endl; 
	cout << "Ім'я:" << first_name << endl;
		cout << "Вік: " << age << endl;
		cout << "Проживання: " << home << endl;
		cout << "Спеціальність: " << spez << endl;
		cout << "Курс: " << kurs << endl;

		return 0;

}

