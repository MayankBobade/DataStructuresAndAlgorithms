// count dearrangements-a dearrangement is a permutation of n elements such that no element appers in it's original position
//go throgh 35 rec marathon2,3,4 and 5 before starting to understand the code
#include<iostream>
#include<vector>
using namespace std;
int solve(int n){
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    int ans=(n-1)*(solve(n-1)+solve(n-2));
    return ans;

}
int main(){
    int n=4;
    cout<<solve(n)<<endl;

}