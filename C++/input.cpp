#include <iostream>
#include <string>

using namespace std;

int main(){

	int x=0;
	cin >> x;
	cout << "input value is:" << x << endl;

	//////////////////////////////////////////////////
	char s[20];
	cout << "Enter string: ";
	cin >> s;   // equals or converts to cin.getline(s,20); --> only for char datatype
	cout << "Input string is:" << s << endl;

	//////////////////////////////////////////////////

	string s1;
	cout << "Enter string: ";
	cin >> s1;
	cout << "Input string is:" << s1 << endl;	

	///////////////////////////////////////////////////
	string s2;
	cout << "Enter string: ";
	
	/* If you use std::cin >> (for example, to read a number) right before std::getline(),
	a leftover newline character (\n) remains in the input buffer and causes getline() to read an empty string.*/
	// getline(cin >> ws, name); // Clears leftover newline
	cin.ignore(); // Manually removes the leftover newline from the buffer 

	getline(cin,s2); //Scans with space
	cout << "Input string is:" << s2 << endl;	
}
