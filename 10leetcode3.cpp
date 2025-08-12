// You are given an array 'ARR' of size 'N' containing each number between 1 and 'N' - 1 at least
// once. There is a single integer value that is present in the array twice. Your task is to find the
// duplicate integer value present in the array.

// we will use the XOR operator ,but not like we have used in previous queestions,because we need to find the duplicate element and not the unique element,


#include<iostream>
using namespace std;
int main(){

    int arr[7]={1,2,3,4,5,6,4};
    int ans=0;
    for(int i=0;i<7;i++){
        ans=ans^arr[i];//this will give us all the unique element and remove the duplicate element 
        
    }

    for(int i=0;i<7;i++){
        ans=ans^i;//this will give us the duplicate element ,as from first loop we have a all the unique element,here we will XOR it with the elements is 1 to n-1(read problem statement carefully)
        // ie (all elements except duplicate)^(all elements)
        // ie now accn to XOR rule the similar elements will result in 0 and the duplicate elememnt will still be there.
        // example 
        // after first loop the array would be {1,2,3,5,6}
        // in second loop{1,2,3,5,6}^{1,2,3,4,5,6}=0^4=4

    }
    cout<<ans;
}