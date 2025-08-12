#include<iostream>
#include<stack>
using namespace std;

void findmiddle(stack<int> &st,int mid){
    int size=st.size();
    if(size==mid){
        cout<<st.top();
        return;
    }
 
 int temp=st.top();
 st.pop();
 findmiddle(st,mid);
 st.push(temp);


}

int main(){
    stack<int>st;
  
  st.push(10);
  st.push(20);
  st.push(30);
  st.push(40);
  st.push(50);
  st.push(60);
  st.push(60);
  st.push(60);

    int size=st.size();
    int mid=size/2;


    findmiddle(st,mid);
}