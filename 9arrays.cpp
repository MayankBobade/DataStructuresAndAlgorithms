// name of the array storese the location of first block
// if we only enter some values in an array then other places will have 0
// to find the size of array,size=sizeof(arr_name)/sizeof(int)
//if i update the value of the aray in the function,it will be updated in everywere ie also in the main function the reason is first point written above


// program to find minimum and maximum value in an array

#include <iostream>
using namespace std;

void find_min(int arr[], int n) {
    int minimum = arr[0];  //we can also use INT_MAX nad INT_MIN refer chat gpt for foollowing as give me a code for finding min and max element of an array using INT_MAX and INT_MIN
    for (int i = 1; i < n; i++) { // Start from 1 since arr[0] is already considered
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }
    cout << "The minimum element in the array is: " << minimum << endl;
}

void find_max(int arr[], int n) {
    int maximum = arr[0];
    for (int i = 1; i < n; i++) { // Start from 1 since arr[0] is already considered
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }
    cout << "The maximum element in the array is: " << maximum << endl;
}

int main() {
    int arr[] = {4, 2, 6, 1}; // Array initialization
    int size = sizeof(arr) / sizeof(arr[0]); // Correctly calculate the size of the array

    find_min(arr, size);
    find_max(arr, size);

    return 0;
}
