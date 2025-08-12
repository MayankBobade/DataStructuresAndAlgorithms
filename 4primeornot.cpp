#include<iostream>
// use of break statement
// note in continue statement in for loop the lines of code below the continue statement in loop in not executed
// we can also use it in conditional statements in loops as 
// if(a==1){
//     continue;
//     }
using namespace std;
int main(){
    int n;
    cout<<"enter the number you want to check";
    cin>>n;
    bool isprime=1;
    
    int i =2;
    for(i=2;i<n;i++){
        if(n%i==0){
            isprime=0;
           break;
        }
    }

   if(isprime==0){
    cout<<"the number is not prime";
    cout<<"the number is not prime";
   }
   else
   cout<<"the number is prime";

}
