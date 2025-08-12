#include<iostream>
using namespace std;
int main(){
    int i=5;
    int *ptr=&i;//single pointer
    int**ptr1=&ptr;//double pointeer
    cout<<"printing the addrss of i :"<<ptr<<endl;//ptr=&i;
    cout<<"printing value stored at address ptr is pointing :"<<*ptr<<endl;
    cout<<"printing address of i :"<<&i<<" or "<<ptr<<endl;
    cout<<"printing address of ptr :"<<ptr1<<endl; //&ptr=value stored at address  ptr1 is pointing;
    cout<<"printing the value stored at address ptr1 is pointing to"<<*ptr1<<endl;//printing the value stored at address ptr1 is pointing to ie the address of i
    cout<<"printing the value stored at the address stored in prt1 :"<<**ptr1<<endl;
cout<<endl;

    cout<<i<<endl;
    cout<<*ptr<<endl;
    cout<<**ptr1<<endl;

    cout<<&i<<endl;
    cout<<ptr<<endl;
    cout<<*ptr1<<endl;

    cout<<&ptr<<endl;
    cout<<ptr1<<endl;

    // int *p=0;//null function
    // int first=110;
    // int *p=first;// will give segmentation fault;we should always inatialise a pointer like this p=&first;
    // cout<<*P<<endl;

    cout<<endl;
    char arr[]="abcde";
    char *p=&arr[0];  //or char *p=arr; 
    cout<<p<<endl;
    p++;
    cout<<p<<endl;
cout<<endl;
int firsttt = 110;
int *j = &firsttt;
int **o=&j;
int seconddd = (**o)++ + 9;//( )++ is a post increment operator ie it will increase the vallue after the operation is done
cout << firsttt << " " << seconddd << endl;
seconddd = ++(**o) + 9; //++() is a pre increment operator ie the value is first increased then the operation is done
cout << firsttt << " " << seconddd << endl;

}