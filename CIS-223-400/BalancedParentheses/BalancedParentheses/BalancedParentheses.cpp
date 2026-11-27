/*Chapter 19 HW: Balanced Parentheses
Uses a stack to determine whether a string entered at the
keyboard has balanced parentheses.*/

#include <iostream>
#include <string>
#include <stack>

using namespace std;

//Returns true if every ')' matches an earlier '('.
bool isBalanced(const string& str);

int main()
{
    string input;

    cout << "This program checks a string to see if its parentheses are properly\n";
    cout << "balanced.\n";
    cout << "Type in a string with some parenthesis:\n";
    getline(cin, input);

    if (isBalanced(input))
        cout << "The string has balanced parentheses.\n";
    else
        cout << "The string does not have balanced parentheses.\n";

    return 0;
}

bool isBalanced(const string& str) {
    stack<char> parenStack;
    for (char ch : str) {
        if (ch == '(') {
            parenStack.push(ch);                 //remember the left parentheses
        }
        else if (ch == ')') {
            if (parenStack.empty())              //')' with no matching '('
                return false;
            parenStack.pop();                   //match found
        }
    }

    //Balanced only if every '(' was watched
    return parenStack.empty();
}