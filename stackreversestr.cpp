#include<iostream>
#include<string>
#include<stack>
using namespace std;

int main(){
    string str="abcdefghijklmnopqrstuvwxyz";
    stack<char>st;
    
    int size=str.length();
    for(int i=0;i<size;i++){
       char currentcharacter=str[i];
       st.push(currentcharacter);
    }

    while(! st.empty()){
        cout<<st.top();
        st.pop();
    }
    


}