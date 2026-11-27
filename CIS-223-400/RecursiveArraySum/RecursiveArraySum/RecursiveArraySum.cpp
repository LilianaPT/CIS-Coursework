/*Ch 20 - HW 2: Recursive Array Sum
Recursively calculates the sum of the numbers in an array.*/

#include <iostream>

using namespace std;

int arraySum(const int arr[], int size);

int main()
{
    int size;

    cout << "This program computes the sum of a list of integer numbers.\n";
    cout << " How many numbers are in your list? ";
    cin >> size;

    while (size < 1) {
        cout << "Please enter a number greater than 0: ";
        cin >> size;
    }

    int* numbers = new int[size];               //dynamic array of the right size

    cout << "Enter the list of numbers, separated by spaces:\n";
    for (int i = 0; i < size; i++)
        cin >> numbers[i];

    cout << "The sum of these numbers is " << arraySum(numbers, size) << endl;

    delete[] numbers;

    return 0;
}

//Returns the sum of the first size elements of arr.
int arraySum(const int arr[], int size) {
    if (size == 0)                  // base case
        return 0;
    return arr[size - 1] + arraySum(arr, size - 1);     //last + sum of rest
}