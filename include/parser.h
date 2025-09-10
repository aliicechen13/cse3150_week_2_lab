#pragma once

using std::string;

namespace StringUtils {
	void parseName(const string& fullName, string* firstName, string* lastName);

	string getUsername(const string& email);
}
