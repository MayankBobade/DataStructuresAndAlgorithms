#include<iostream>
using namespace std;
// why do we require the concept of pass by reference,in many examples we have  understood that when we pass a value to a function,it creates a same copy of that value and performes the operations on it but it dosenot change the value in the main of the program
int update(int n){//pass by value ie  same element is copied on another memory location and all operatons are thking place over that new location
    n++;
}
int update1(int& n){ //pass by reference &n creates a reference vaiable ie it points to the value stored at address of n
    n++;
}

// int & update2(int n){}//return by reference a very bad practice and will generate the warning do not study iy    


int main(){
    int i=5; //i is a block of memory holding a value
    int &j=i;//creating the reference varaiable; here the address of j is same as the address of block i,
    cout<<i<<endl;//wil print the value in block i  
    cout<<j<<endl;//will print the value in block i
    cout<<&j<<endl;//will print th  e address of block i
    cout<<&i<<endl;//will print the addres of block i
    //ie now i and j are exactly similari things ie the block now has 2 names that are ia d j

    cout<<endl;
    int n=5;
    cout<<"n before"<<n<<endl;
    update(n);
    cout<<"n after"<<n<<endl;
    cout<<endl;
    cout<<"n before"<<n<<endl;
    update1(n);
    cout<<"n after"<<n<<endl;


}
//general concept
// never do the things doone below
//cin>>n;//creating a variable size array using static memory allocation 
// arr[n];//here the size onf n will be known to the program at runtime and hence if the memory which is already requested and accessed by the program is not sufficient then the program will crash

//if you want to create an array and don't know thw size ,the create array of any constaant time
// arr[10000000] this will be always better because the program already knows how much memory should it request the processor for that stack memory 

// there are two types of memory stack(limited)memory and heap(very large)memory
// dynamic memory allocation
// new int;
// int*i=new int;
// ie 8 bytes pointer in stack memory+4bytes integer in heap memory
//total 12 bytes of memory aquired from the  procesor

//new int[5]
// int *arr=new int[5];(int *arr is pointing to the block of memory heap memory,note that name cannot br given to the block of memory in heap only address of blocks is available)
//8+(4*5)=28bytes


//creating variable size array using dynamic memory allocation
// cin>>n;
// int * arr=new int[n];//in this way you can create a variable size array


//general point of view
// eg: while(true)
// {
//    int n=5; //here in satic memory allocation the memory alloted will be deleted every time the loop ends even if the loop runs a thousand times
// }

// eg: while(true){//here the memory will continue to be created until the loop endss but will never be deleted
// int *n=new int;
// }

//2D array using dynamic memory allocation
// int n;
// cin>>n;
// int**arr=new int*[n];
// for(int i=0;i<n;i++){
// arr[i]=new int[n]
// }
//   taking input 
// for(int i=0; i<n; i++) {
// for(int j=0; j<n; j++) {
// cin >> arr[i][j];}}
// similarly output can be printed using cout
//releasing memory
// for(int i=0; i<row; i++) {
// delete [] arr[i];
// }
// delete []arr;

