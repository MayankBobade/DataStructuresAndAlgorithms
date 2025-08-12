// check if the array is sorted
#include<iostream>
using namespace std;
bool checksorted(int arr[],int size,int index){
    if(index>=size){
        return true; //this is very important to understand as if the index traverses throughout array only if the array is sorted else it eill not traverse thhe array
    //    this will also work if the size oof array is zoer,ie empty array or if size of element is 1
    }

    if(arr[index]>=arr[index-1]){
        checksorted(arr,size,index+1);
    }
    else{
        return false;
    }
}
int main(){
    int arr[]={1,2,3,4,8,6};
    int size=6;
    int index=1;
    cout<<checksorted(arr,size,index);

}
