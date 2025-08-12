#include<iostream>
// to find the compliment of the base 10 integer
// 5=101
// compliment of 5 is 010
// ie =2==~5
using namespace std;
int main(){
    int num;
cout<<"enter the number ";
cin>>num;
int m=num;
int mask=0;
// note 5=0000...101
// ~5=111...010 but 2=000....010
// so we need to create a mask that if multiplied with ~5,will give the required output
// hence the mask should be like 000000000111,ie it will preserve the last three digits and convert the remaining bites to 0 when multiplied
if(m==0){
    cout<<1; //edge case

}
else{
while(m!=0){  //the condition inside while tell to repete until the number in not zero
// assume,0000000110010101,now a mask upto 3 iterations won't be sufficient so to find the correct number of iterations we just right shift unti the number is 0
// in this case after 9 iterations the binary number will be 0

mask=(mask<<1)|1; //ie leftshift 0 ie 00000000 and then add(OR)1
// after first iteration 0000000001,similarly after third iteration 00000000111 
m=m>>1;

}}
int answer=(~num)&mask;  //int answer=(~num)*mask would be wrong because we are dealing with bits

cout<<answer;

}