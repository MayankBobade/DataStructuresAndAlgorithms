#include<iostream>
using namespace std;

void merge_the_devidedor_two_sortedarrays(int arr[], int start, int end){
    // refer 33merge2 file
    //algorithm: break the main input array;find length of leftt and right sub array ;
    // then create left and right empty arrays;then copy values from main array to  both left and right sub arrays ;
    // then compare the elements of both the arrays and then put them back in sorted way in main array

    //to understand this part,33merge2 blue color

    int mid = start + (end - start) / 2;

    // to find the length of the left sub array
    int leftlength = mid - start + 1;

    // to find the length of right sub array;
    int rightlength = end - mid;
    
    // creating the left array 
    int* leftarr = new int[leftlength];
    int* rightarr = new int[rightlength];

    //for copying the elements from the main array
    int k = start;
    for(int i = 0; i < leftlength; i++){
         leftarr[i] = arr[k];
         k++;
    }
    
    k = mid + 1;
    for(int i = 0; i < rightlength; i++){
        rightarr[i] = arr[k];
        k++;
    }

    //to understand this part,33merge2 green part
    // actual merge logic

    int leftindex = 0;
    int rightindex = 0;
    int mainarrindex = start;

    while(leftindex < leftlength && rightindex < rightlength){
        if(leftarr[leftindex] <= rightarr[rightindex]){
            arr[mainarrindex] = leftarr[leftindex];
            leftindex++;
        } else {
            arr[mainarrindex] = rightarr[rightindex];
            rightindex++;
        }
        mainarrindex++;
    }

    while(leftindex < leftlength){
        arr[mainarrindex] = leftarr[leftindex];
        leftindex++;
        mainarrindex++;
    }

    while(rightindex < rightlength){
        arr[mainarrindex] = rightarr[rightindex];
        rightindex++;
        mainarrindex++;
    }

    delete[] leftarr;
    delete[] rightarr;
}

void mergesortdevide(int arr[], int size, int start, int end){
    // base cases for recursion
    if(start >= end){
        return;
    }

    // calculating mid for seperating the arrays
    int mid = start + (end - start) / 2;
    
    // after finding the mid we will get two sides of an array now we will apply divide method of merge sort recursively to it

    // on left sub array start will be at index zero and end will be at index mid
    mergesortdevide(arr, size, start, mid);

    // on right subarray the start point will be mid + 1 and end point will be end;
    mergesortdevide(arr, size, mid + 1, end);

    merge_the_devidedor_two_sortedarrays(arr, start, end);
}

int main(){
    int arr[] = {5,1,9,2,3,7};
    int size = 6;
    int start = 0;
    int end = size - 1;
    
    mergesortdevide(arr, size, start, end);

    for(int i = 0; i < size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
