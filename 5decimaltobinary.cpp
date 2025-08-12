// lecture 6
// note this file has 2 code one of which is commented
// might need to revisit the lecture 


// converting a decimal number to binary
//  num  div       rem 
//  10   10/2=5     0
//  5    5/2=2      1
//  2    2/2=1      0
//  1    1/2        1
// therefore the binary equivalent is =1010

// steps
//  1) divide by 2
//  2)store the remainder
//   repete above steps
//  3)reverse the remainder string using array (which will take more time)

// another spproach
// n=10;
// while(n!=0)
//    bit=n&1;
//    answer=(bit*10^i)+answer
//  n=n>>1;
// below steps are used to reverse the string without using an array
// answer=(10^0*digit)+answer;
// answer=(10^1*digit)+answer;
// answer=(10^2*digit)+answer;
//ie. answer=(10^i*digit)+answer;

#include<iostream>

#include<math.h>
using namespace std;

// int main(){
//     int n;
//     cout<<"enter the number for which you want to find the binary equivalent";
//     cin>>n;
//     int i=1;
//     int ans=1;
//     while(n!=0){
//        int bit=n&1;


       //& is a bitwise operator and hence the line n&1 performes bitwise multiplication and gives 1 if bit is 1 and 0 if bit is zero
       
       
  //    ans=bit*pow(10,i)+ans; 


       //this line rearranges the bit in reverse order
       //    if we just want to print the answer in same order then answer=(ans*10)+bit  




//        n=n>>1;
//        i++;

//     }
//     cout<<ans;
// }



// conversion of binary to decimal
// 0   1    1    0   1  0  1
// 0 + 2^5+2^4 +0  + 2^2+0+2^0 

int main(){
    int num;
    cout<<"enter the binary nnumber";
    cin>>num;
    int answer=0;
    int i=0;
    
    while(num!=0){
     int digit=num%10;
       if(digit==1){
        answer=pow(2,i)+answer;
       }
       num=num/10;
       i++;


    }
    cout<<answer;                                                                   
}