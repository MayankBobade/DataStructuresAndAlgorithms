// Online C++ compiler to run C++ program online
// Online C++ compiler to run C++ program online
#include<iostream>
#include <math.h> 
using namespace std;
int main(){
    // let n be the input lts say 13
    int n=13;
    int digits=0;
    int num=0;
    if(n%2!=0){
    int digits=n/2;
    for(int i=0;i<digits;i++){
        if(i==0){
       num=num+7;
        }
        else{
            num=num+pow(10,i);
        }
    }
    }
    else{
        for(int i=0;i<digits;i++){
        num=num+pow(10,i);}
    }
    cout<<num;
}
