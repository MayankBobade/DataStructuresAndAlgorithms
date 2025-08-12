// Given an integer n, return true if it is a power of two. Otherwise, return false
// An integer n is a power of two, if there exists an integer x such that n == 2x.
#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    int ans=1;
    
    cout<<"enter the number you want to compare :";
    cin>>n;
    for(int i=0;i<31;i++){
        // int ans=pow(2,i);completly correct but not efficient as we find a complete new value for every iterattion
         ans=ans*2;//bruteforce approach more efficient
        if(n==ans){
            cout<<"true";
            return n;

        }
        
    }
}
