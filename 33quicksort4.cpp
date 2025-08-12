#include<iostream>
using namespace std;
// this is a youtube vedio if ay doubt occurs search quick sort by love babbar on youtube

int partition(int arr[], int start, int end) {
    int count = 0;
    int pivot = arr[start];

    // Count elements smaller than pivot
    for (int i = start + 1; i <= end; i++) {
        if (arr[i] <= pivot) {
            count++;
        }
    }

    // Calculate new pivot index
    int pivotindex = start + count;

    // Swap pivot to its correct position
    swap(arr[pivotindex], arr[start]);

    // Arrange elements on the left and right of the pivot
    int leftindex = start;
    int rightindex = end;

    while (leftindex < pivotindex && rightindex > pivotindex) {
        while (arr[leftindex] <= pivot) {
            leftindex++;
        }

        while (arr[rightindex] > pivot) {
            rightindex--;
        }

        if (leftindex < pivotindex && rightindex > pivotindex) {
            swap(arr[leftindex], arr[rightindex]);
            leftindex++;
            rightindex--;
        }
    }

    return pivotindex;
}

void quicksort(int arr[], int start, int end) {
    if (start >= end) {
        return;
    }

    int p = partition(arr, start, end);
    quicksort(arr, start, p - 1);
    quicksort(arr, p + 1, end);
}

int main() {
    int arr[] = {4, 1, 2, 7, 3, 8, 9};
    int start = 0;
    int end = sizeof(arr) / sizeof(arr[0]) - 1;
    quicksort(arr, start, end);

    cout << "Sorted array: ";
    for (int i = 0; i <= end; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
