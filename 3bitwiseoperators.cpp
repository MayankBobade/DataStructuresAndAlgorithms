// logical and or nor xor
//          &   |  ~   ^


// a=5,b=7
// therefore a=101 ,b=111 in binary bitwise form
//a&b=101 hence,a&b=5
// a|b=111,ie a|b=7
//  ~ not operator changes the bites from 0 to 1 and vice versa
// a^b=010 ie a^b=2
#include<iostream>
using namespace std;
int main(){
    int a=4;
    int b=6;
    cout<<(a&b)<<endl;
    cout<<(a|b)<<endl;
    cout<<(a^b)<<endl;;
    cout<<(~a)<<endl;
    // leftshift
    cout<<(5<<2)<<endl;
    cout<<(5>>2)<<endl;

} 

// leftshift and rightshift operator
// 5=000000.....101,then the liftshift operation will result in=0000...1010
// it is done by 5<<1,ie leftshift 5 by one bits
// similarly can be done for rightshift operation 5>>2 ie rightshift by 2 bits