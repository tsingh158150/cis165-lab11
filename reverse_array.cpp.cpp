/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

// Array size: 9 elements. Random values are from 1 through 20.
const int ARRAY_SIZE = 9;
const int MIN_VALUE = 1;
const int MAX_VALUE = 20;

int main() {
    int numbers[ARRAY_SIZE];

    // Seed rand() so the program can generate a different sequence each run.
    srand(static_cast<unsigned int>(time(0)));

    // Fill the original array with random integers.
    for (int i = 0; i < ARRAY_SIZE; i++) {
        numbers[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }

    cout << "Original array: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Reverse the same array by swapping values at opposite ends.
    for (int left = 0, right = ARRAY_SIZE - 1; left < right; left++, right--) {
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Reversed array: ";
    for (int i = 0; i < ARRAY_SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
