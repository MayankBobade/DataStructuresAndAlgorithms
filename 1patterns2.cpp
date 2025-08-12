#include<iostream>
using namespace std;
int main(){

// 1234
// 1234
// 1234
// 1234



// 54321
// 54321
// 54321
// 54321
// 54321
    int i=1;
    int o=1;
    int n;
    cout<<"enter the number of rows:";
    cin>>n;
    while(i<=n){
        int j=1;
        while(j<=n){
            // cout<<j;
           cout<<n-j+1; 
            j++;
        }cout<<endl;
        i++;

    }


// *
// **
// ***
// ****
// *****


// 1
// 23
// 345
// 4567
// 56789


while(o<n){
    int k=1;
    int value=o;
    while (k<=o){
        // cout<<"*";
        cout<<value;
        value++;
        k++;
    }
    cout<<endl;
    o++;
}
}

