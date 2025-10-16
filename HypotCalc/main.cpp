#include <iostream> 
#include <cmath>    

using namespace std;

int main() {
    
    double a, b, c;

    
    cout << "Hitung sisi miring\n\n";
    cout << "  |\\\n";
    cout << "  | \\\n";
    cout << "  |  \\\n";
    cout << "a |   \\ c\n";
    cout << "  |    \\\n";
    cout << "  |     \\\n";
    cout << "   ______";
	cout << "\n     b\n\n";
    

    
    cout << "Masukkan sisi a dan b: ";
    cin >> a >> b;

   
    c = sqrt((a * a) + (b * b));

   
    cout << "Sisi miring c      : " << c <<endl;

	system("pause");

    return 0;
}