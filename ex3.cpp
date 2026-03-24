#include <iostream>
#include <locale.h>
using namespace std;

int main(int argc, char** argv)
{
	setlocale(LC_ALL, "");
	
	string msg = "amanhã será";
	cout << msg << endl;
	
	msg.append(" terça-feira");
	cout << msg << endl;
	
	msg.pop_back();
	cout << msg << endl;
	
	msg.push_back('a');
	cout << msg << endl;
	
	msg.erase(0, 3);
	cout << msg << endl;
	
	msg.insert(3, ", dia 24,");
	cout << msg << endl;
	
	msg.replace(0, 3, "Amanhã");
	cout << msg << endl;
	
    cout << msg.size() << endl;
    
	msg.clear();
	cout << msg << "FIM" << endl;
	cout << msg.size() << endl;
	
	string s = "1";
    cout << s << endl;
    s.insert(0,5-s.size(),'0');
    cout << s << endl;
    
    string s1 = "10";
    cout << s1 << endl;
    s1.insert(0,5-s1.size(),'0');
    cout << s1 << endl;
	

	return 0;
}