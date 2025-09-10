#include <iostream>
#include <string>
#include "parser.h"

using std::cout, std::cin, std::endl, std::string;

namespace StringUtils {
	void parseName(const string& fullName, string* firstName, string* lastName) {
		size_t space_pos = fullName.find(' ');
		*firstName = fullName.substr(0, space_pos);
		*lastName = fullName.substr(space_pos + 1);
	}

	string getUsername(const string& email) {
		string username;
		
		size_t username_position = email.find('@');
		if (username_position == string::npos) {
			cout << "Please enter a valid email." << endl;
		}

		username = email.substr(0, username_position);
		return username;
	}
}
