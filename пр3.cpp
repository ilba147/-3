#include <iostream>
using namespace std;

int main()
{
	int number;

	cout << "[] Vvedite chislo"
		cin >> number;

	if (number >= 0 && number <= 10) {
		cout << "[] cifra v diapozone: 0-10" << endl;
	}
	else if (number >= 11 && number <= 20) {
		cout << "[] cifra v diapozone: 11-20" << endl;

	else if (number >= 21 && number <= 30) {
		cout << "[] cifra v diapozone: 21-30" << endl;
	}
	else if (number >= 31 && number <= 40) {
		cout << "[] cifra v diapozone: 31-40" << endl;
	}
	else if (number >= 41 && number <= 50) {
		cout << "[] cifra v diapozone: 41-50" << endl;
	}
	else if (number >= 51 && number <= 60) {
		cout << "[] cifra v diapozone: 51-60" << endl;
	}
	else if (number >= 61 && number <= 70) {
		cout << "[] cifra v diapozone: 61-70" << endl;
	}
	else if (number >= 71 && number <= 80) {
		cout << "[] cifra v diapozone: 71-80" << endl;
	}
	else if (number >= 81 && number <= 90) {
		cout << "[] cifra v diapozone: 81-90" << endl;
	}
	else if (number >= 91 && number <= 100) {
		cout << "[] cifra v diapozone: 91-100" << endl;
	}
	else {
		if (number < 0) {
			cout << "[] Chislo menshe 0" << endl;
		}
		else {
			cout << "Chislo bolshe 100" << endl;
		}
	}
	return 0;
	}
