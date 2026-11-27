/*Ch 20 - HW 3: String Reverser
A recursive function prints a string in reverse order.*/

#include <iostream>
#include <string>

using namespace std;

void reverseString(string str);

int main()
{
    string input;

    cout << "Enter a string: ";
    getline(cin, input);

    cout << "The reversed string is :\n";
    reverseString(input);
    cout << endl;
    
    return 0;
}

//Prints str backward: last character first, then the
//reverse of everything before it.
void reverseString(string str) {
    if (str.length() == 0)               //base case: empty string
        return;

    cout << str[str.length() - 1];                       //print last character
    reverseString(str.substr(0, str.length() - 1));     //reverse the rest
}