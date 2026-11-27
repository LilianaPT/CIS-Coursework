/*Ch 20 - HW 4: Palindrome Testing
A recursive bool function determines whether a string is a
palindrome. Spaces and upper/lowercase are ignored.*/

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool isPalindrome(string str);
string toUpperNoSpaces(string str);
string toUpperCase(string str);

int main()
{
    const int NUM_STRINGS = 8;
    string tests[NUM_STRINGS] = {
        "Able was I ere I saw Elba",
        "Four score and seven years ago",
        "Now is the time for all good men",
        "Desserts I stressed",
        "Ask not what your country can do for you",
        "Kayak",
        "A man a plan a canal Panama",
        ""
    };

    for (int i = 0; i < NUM_STRINGS; i++) {
        cout << "\"" << toUpperCase(tests[i]) << "\"";

        if (isPalindrome(toUpperNoSpaces(tests[i])))
            cout << " is a palindrome.\n";
        else
            cout << " is NOT a palindrome.\n";
    }
    
    return 0;
}

//Returns true if str reads the same forward and backward.
bool isPalindrome(string str) {
    if (str.length() <= 1)               //base case: empty or 1 char
        return true;

    if (str[0] != str[str.length() - 1])       //first and last don't match
        return false;

    //Check the string without its first and last characters
    return isPalindrome(str.substr(1, str.length() - 2));
}

//Returns str in uppercase with the spaces removed.
string toUpperNoSpaces(string str) {
    string result = "";
    for (char ch : str) {
        if (ch != ' ')
            result += toupper(ch);
    }
    return result;
}

//Returns str in uppercase (for display).
string toUpperCase(string str) {
    for (size_t i = 0; i < str.length(); i++) {
        str[i] = toupper(str[i]);
    }
    return str;
}