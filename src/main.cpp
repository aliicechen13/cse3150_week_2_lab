#include <iostream>
#include <string>
#include "parser.h"

using std::cout, std::endl, std::cin, std::string, std::getline;

int main() {
	cout << "Enter your full name ";
	string fullname;
	getline(cin, fullname);

	cout << "Enter your email ";
	string email;
	getline(cin, email);
	
	string* first = new string;
	string* last = new string;
	StringUtils::parseName(fullname, first, last);
	string username = StringUtils::getUsername(email);

	cout << "First Name: " << *first << endl;
	cout << "Last Name: " << *last << endl;
	cout << "Username: " << username << endl;
	delete first;
	delete last;

	return 0;
}
