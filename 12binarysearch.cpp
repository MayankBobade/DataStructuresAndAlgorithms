#include<iostream>
using namespace std;
int binary_search(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    // int mid=(start+end)/2; incorrect

    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]==key){
            return mid;
        }

        if(arr[mid]<key){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        
     
    }
    return -1;

}





 int main(){
    int size=7;
    int arr[7]={1,2,3,4,5,6,7};
    int key=5;
    
    int index=binary_search(arr,size,key);
    cout<<index;
 }

