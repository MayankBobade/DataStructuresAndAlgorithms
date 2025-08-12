#include<iostream>
using namespace std;
int main(){
     int num=5;
    int *p=&num;
    // p is a pointer to address of num and * is a dereference operator,p tells the address of num and *p tells the value at address of num;
    cout<<num<<endl;
    cout<<&num<<endl;
    cout<<p<<endl;
    cout<<*p<<endl;
    //the size of integer is 4 bytes and the size of pointer is always 8 bytes no matter if it is a pointer to integer or char or any other data type;
    // int *p; very bat practice,note always initialise the pointer,atleast whith zero,int *p=0;
    int *ptr=0;
    ptr=&num;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    (*p)++;
     cout<<*ptr<<endl;
     cout<<endl;
     cout<<p<<endl;  //0x61ff04
     p=p+1;
     cout<<p<<endl;  //0x61ff08 because the su=ize of integer is 4 bytes
     

}