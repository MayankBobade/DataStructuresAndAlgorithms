// given an integer value,return the difference beetween products of its digit and sum of its digits
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int product=1;
    int sum=0;
     while(n!=0){
        int digit=n%10;
        sum=sum+digit;
        product=product*digit;
        n=n/10;

     }
     cout<<"the product of digits is :"<<product;
     cout<<"the product of sum is :"<<sum;

     cout<<"the diffrence is :"<<product-sum;
}