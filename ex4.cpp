#include <iostream>
#include <locale.h>
using namespace std;

int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	
	string str1 = "carro";
    string str2 = "carros";

    if (str1.compare(str2) == 0) {
        cout << "Palavras iguais" << endl;
    } else {
        cout << "Palavras diferentes" << endl;
    }

    if (str1.compare(0, 5, str2, 0, 5) == 0) {
        cout << "Palavras iguais" << endl;
    } else {
        cout << "Palavras diferentes" << endl;
    }
    
    string str3 = "A";
    string str4 = "A";
    string str5 = "B";
    cout << str3.compare(str4) << endl;
    cout << str3.compare(str5) << endl;
    cout << str5.compare(str3) << endl;
    
    
	return 0;
}