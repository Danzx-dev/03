#include<iostream>

using namespace std;

int main() {

	double celsius, reamur, farenheit;

	cout << "Konversi Suhu\n\n";

	cout << "Input Celsius:   ";
	cin >> celsius;


	reamur = (4.0 / 5.0) * celsius;

	farenheit = (9.0 / 5.0) * celsius + 32;

	cout << "suhu celsius : " << celsius << char(176) << 'C' << endl;
	cout << "suhu reamur : " << reamur << char(176) << 'R' << endl;
	cout << "suhu farenheit : " << farenheit << char(176) << 'F' << endl;

	system("pause");

	return 0;
}