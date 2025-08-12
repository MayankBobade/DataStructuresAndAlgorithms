// question maximise the cut segment
// the logic is correct but will go in infinite loop,we have to use dp to avoid the infinite loop
#include<iostream>
#include<limits.h>

using namespace std;

int maximisecuts(int n,int x,int y,int z){
    if(n==0){
        return 0;
    }
    
    if(n<0){
        return INT_MIN;
    }

//ab mai x length ka segment cut kar dunga baki recursion smbhal lega
 int option1=1+maximisecuts(n-x,x,y,z);
//ab mai y length ka segment cut kar dunga baki recursion smbhal lega
 int option2=1+maximisecuts(n-y,x,y,z);
//ab mai z length ka segment cut kar dunga baki recursion smbhal lega
 int option3=1+maximisecuts(n-z,x,y,z);

 int finalans=max(option1,max(option2,option3));
 return finalans;
}

int main(){
    int n=100;
    int x=2;
    int y=3;
    int z=4;
   cout<< maximisecuts(n,x,y,z);

}