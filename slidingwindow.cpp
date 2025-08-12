// Online C++ compiler to run C++ program online
// find and print the maximum number in each contigious window of size k
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>nums={1,3,-1,-3,5,3,6,7};

    int k=3;
    int start=0;
    int end=start+k-1;
    vector<int>output;

    while(start<nums.size()){
        int  max;
        int temp1=start;
        int temp2=end;
        max=temp1;
        while(temp1<temp2){
            if(nums[temp1]<nums[(temp1+1)]){
                max=nums[temp1+1];
            }
            temp1++;
        }
        output.push_back(max);
        start++;
        if(end<nums.size()){
            end++;
        }
    }
    int j=0;
    while(j<output.size()){
        cout<<output[j]<<" ";
        j++;
        
    }
    return 0;

}

