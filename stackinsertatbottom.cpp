#include<iostream>
#include <stack>
using namespace std;

void printstack(stack<int>st){
    while(!st.empty()){
        cout<<st.top()<<",";
        st.pop();

    }
    return;
}

void insertattbottom(stack<int>&st,int to_push){
    if(st.empty()){
        st.push(to_push);
        return;
    }

    int top=st.top();
    st.pop();
    insertattbottom(st,to_push);
    st.push(top);

}


void insertinsorted(stack<int>& st, int to_push) {
    if (st.empty() || to_push >= st.top()) { // Check empty first
        st.push(to_push);
        return;
    }
    
    int temp = st.top();
    st.pop();
    insertinsorted(st, to_push);
    st.push(temp);
}

void sortthestack(stack<int>&st,int to_push){
    if(st.empty()){
        st.push(to_push);
        return;
    }
    int temp=st.top();
    st.pop();
    sortthestack(st,to_push);
    insertinsorted(st,temp);

}

int main(){
stack<int>st;
st.push(20);
st.push(33);
st.push(30);
st.push(40);
st.push(50);
int to_push=35;

// insertattbottom(st,to_push);
// printstack(st);

// insertinsorted(st,to_push);
// printstack(st);

sortthestack(st,to_push);
printstack(st);
}

