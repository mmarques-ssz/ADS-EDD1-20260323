#include <iostream>
#include <locale.h>

using namespace std;


int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	
	string msg = "amanhã será terça-feira!";
	cout << msg << endl;

    unsigned int i = 0;
    
    while (i < msg.size()) {
        cout << msg[i] << " ";
        i++;
    }
    cout << endl;
    
    for (i = 0; i < msg.size(); i++) {
        cout << msg.at(i) << " ";
    }
    cout << endl;

    // foreach -> entrar no conceito do auto c: msg
    for (char c: msg) {

        cout << c << " ";
    }
    cout << endl;

	cout << *(msg.begin()) << endl;
	cout << *(msg.end()-1) << endl;
	
		
	// Ponteiro para o primeiro/último elemento da string
    for (string::iterator it = msg.begin(); it < msg.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;
    
    // Ponteito para o primeiro/último elemento da string
    for (string::iterator it = msg.end()-1; it >= msg.begin(); it--) {
        cout << *it << " ";
    }
    cout << endl;
	
	return 0;
}