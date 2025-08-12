// You have been given an integer array/list(ARR) of size N. Where N is equal to [2M + 1].
// Now, in the given array/list, 'M' numbers are present twice and one number is present only
// once.
// You need to find and return that number which is unique in the array/list.


// we can think of two approoaches 
// 1.we will run two for loops,one main loop and one integreated loop,and then increase count if a duplicate element is found,at last rint the element with count==1
// 2.we can use the XOR mathematical operator,which results in zero if both the elements are same 


#include<iostream>
using namespace std;

int main(){
    int arr[7] = {1, 4, 2, 1, 7, 2, 4};
    
    int ans = 0;
    for(int i = 0; i < 7; i++){
        ans = ans ^ arr[i];
    }
    cout << ans;
    
    return 0;
}
