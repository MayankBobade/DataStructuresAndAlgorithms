#include<iostream>
using namespace std;

class stack{
    public:
    int *arr;
    int size;
    int top;

    stack(int size){
    arr=new int[size];
    this->size=size;
    this->top=-1;
    }


 int pushval(int data){
    if(top<=size){
    top++;
    arr[top]=data;
    }

 }

 int popval(){
    arr[top]=-1;
    top--;
 }

 int gettop(){

    if(top==-1){
        cout<<"the stack is empty"<<endl;
    }
    else{
    cout<<arr[top]<<endl;
    }
 }

};



int main(){
    int size =100;

    stack s(size);


    s.pushval(10);
    s.pushval(20);
    s.pushval(30);
    s.pushval(40);
    s.gettop();
    s.popval();
    s.gettop();
    s.popval();
    s.gettop();
    s.popval();
    s.gettop();
    s.popval();
    s.gettop();


}