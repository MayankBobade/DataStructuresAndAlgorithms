#include<iostream>
// Write a function that takes an unsigned integer and returns the number of '1' bits it has (also
// known as the Hamming weight).
using namespace std;


int main() {
    unsigned int n;  // Use unsigned int to match the function description
    int count = 0;   // Initialize count to 0
    
    cout << "Enter the number: ";
    cin >> n;

    while (n != 0) {
        if (n & 1) {  // Correctly check the least significant bit
            count++;
        }
        n = n >> 1;  // Right shift to process the next bit
    }

    cout << "Number of '1' bits: " << count << endl;
    return 0;
}

