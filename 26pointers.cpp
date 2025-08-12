#include<iostream>
using namespace std;
int update(int *p){
    // comment out the line below to check if address stored a p changes on ron and the comment in to see the final value changinng
    // p=p+1;//this wont update anything in the main function it will temperorly update the address stored at p for this function itself;
    cout<<"inside p :"<<p<<endl;
    // comment the first line of code in this function to see the change in value stored at address of p
    *p=*p+1;//this will update the value at address stored in p permanently;

}
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,0};

    cout<<"the address of first block of memeory of an array is given buy the name of the array : "<<arr<<endl;
    // the address of first block of memeory of an array is given buy the name of the array
    // it can also be found by finding address of arr[0] ie &arr[0];
    cout<<&arr[0]<<endl; 
    // not while accessing array element arr[5],the element can also be accessed as *(arr+5)
    cout<<arr[5]<<endl;
    cout<<*(arr+5)<<endl; //note that arr[i] is processed internally by the computer  as *(arr+1);
    //  ie value at addres arr+5 ie arr+20 as int is 4 byte 
    cout<<5[arr]<<endl;//this is equivalent to above 2 formulas
    cout<<endl;
    cout<<sizeof(arr)<<endl;
    
    int temp[10]={0};
    int *ptrr=&temp[0];//int *ptr=&tem wil give error we have to specify at least one index
    cout<<sizeof(ptrr)<<endl; //this should give answer 8 but still giving answer as 4 because i am on a 32 bit system 
    cout<<sizeof(*ptrr)<<endl;

    cout<<temp<<endl;
    cout<<ptrr<<endl;
    cout<<&temp[0]<<endl;

    // therre is a big difference in beetween implementation of pointer  beetween character array and integer array 
    cout<<endl;

    char ch[6]="abcde";
    char *c=&ch[0];
    cout<<*ptrr<<endl;
    cout<<*c<<endl;
    cout<<ptrr<<endl;//will give address,but
    cout<<c<<endl;//will print the entire character array
    // char ch;
    // char *c=&ch;
    //  *c="abcde" never ever in your coding carrier do this mistake,this do work but may curroupt your memory,it might access the read only memory and write in it
cout<<endl;
cout<<endl;
cout<<endl;

int value=5;
int *p=&value;
cout<<"p before :"<<p<<endl;
cout<<"value before :"<<*p<<endl;
update(p);
cout<<"p after :"<<p<<endl;
cout<<"value after :"<<*p<<endl;


// note when we pass a  array to the function behind the seans a pointer pointing an array is passed to a function,to try this cout<<sizeof(array) in a function

}
// update(int *p){
//     p=p+1;//this wont update anything in the main function it will temperorly update the address stored at p for this function itself;
//     cout<<"inside p"<<p;
//     *p=*p+1;//this will update the value at address stored in p permanently;

// }