#include<iostream>
#include<cmath>
#include<limits.h>
using namespace std;
int main(){
    // Given a signed 32-bit integer x, return x with its digits reversed. If reversing x causes
// value to go outside the signed 32-bit integer range [-2^31, 2^31], then return 0

int num;
cout<<"enter the number you want to reverse";
cin>>num;
int i=0;
int answer=0;
// the logicc ommented below works correctly for bitwise operations but not in case of numbers
// Firstly, the pow function is used for floating-point arithmetic and is not ideal for integer operations. 
// Moreover, this implementation does not handle the initialization of variables and can lead to an error or undefined behavior if not properly set up.
//  while(num!=0){
//  int digit=num%10;
//     answer=digit*pow(10,i)+answer;
//     num=num/10;
//     i++;
//  }

// correct logic for interger values
while(num!=0){
    int digit=num%10;
    answer=answer*10+digit;
    num=num/10;
    if((answer>INT_MAX/10)||(answer<INT_MIN/10)){
        answer=0;
    }
    
}
cout<<answer;


}