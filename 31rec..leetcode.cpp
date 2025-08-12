// refer 32explanation2 for understanding how acctulally the ccode must run 
// leetcode question 70
// you are cilmbing staircase it  takes n steps to reach the top,you either take 1 step or two steps,i how many distinct ways can you climb to the top
// solution : nth final stair pr pouchnne k phaille ham ek tho n-1 or n-2 step pe rahenge
// somewhat sinmilair to fibonacci
 class solution{
    int climbstairs(int n){
      if(n==0){
        return 1;
      }
      if(n==1){ //because if in call n=1, n-1=0 it is fine but n-2=-1 which is negative 
        return 1;
      }
      int ans=climbstairs(n-1)+climbstairs(n-2);
      return ans;
    }
 }
//  similair question using loops
int prev1=0;//just like fibonacci
int prev2=1;//just like fibonacci
for(i=0;i<n;i++){
    int ans=prev1+prev2;
    prev1=prev2;
    prev2=ans;

}


//printing elements of thea rray using fibonacci
int index=0;
void printarr(int arr[],int size,int index){
    if(index>size){
        return ;
    }
    cout<<arr[index]<<" ";
    printarr(arr,size,index+1);
}
    //this will give the array in same sequene as it is because it is tail recursion(draw a recurisve tree to understand it or dry run it)
    // but if this is converted to head recursion the the array will be  printed in reverse order
    // ex  if(){
    // 
    // }
    // print arr(arr,size,index+1);
    // cout<<arr[index];



// use of pass by reference
// yaad rakhna,agar thume kisi bhi variable/data structure k andhar answer store karna hai aur ham uss variable ko function mai pass kar rahe hai tho make shure ki thumne usko by reference pass kiya hai,kyuki pass by value main uss variable ki copy banti hai function k andhar jo main function k variable ki value change nahi karta

void findmini(int arr[],int size,int index,int &mini){
  if(index>=size){
    return;
  }
  mini=min(arr[index],mini);
  findmini(arr,size,index+1,mini);
}

int main(){
findmini(arr[],size,index,mini)
}


//find even number in the array note that the function do not retur anny value
void findeven(int arr,int size,int index,vector<int> &ans){
  if(index>=size){
    return;
  }
  if(arr[index]%2==0){
    ans.push_back(arr[index]);
  }

  findeven(arr,aize,index+1,ans);
}