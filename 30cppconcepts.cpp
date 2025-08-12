
// definately read the macro and its types article on gfg
#include<iostream>
using namespace std;
#define pi 3.14 //creating a macro, no semicolon needed, macro is a piece of code in a program ie replaced by value of macro
int main(){
 // area=3.14*r*r; //suppose the value of pi changes and you have written 3.14 thousands of time in code ,you will have to change it thousand times,rather do whats given below
 //do this
//  double pi=3.14;//but his uses a block of memory hence have an negative effect on time complexity,even if the effect is very samll
//  area=pi*r*r;

//instead create a macro and use it directly
double area=pi*4*5;
cout<<area<<endl;



}


//global variables
#include<iostream>
using namespace std;
int a=15;//declaring a global variable which will be accessed by every function and a copy will not be created//it is an alternative to pass by reference concept//but do not use this  because it a bad practice as the functions will be able to update the actual value even if the original value need to be fix
int main(){
    cout<<a;
}