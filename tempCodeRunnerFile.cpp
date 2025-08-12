#include<iostream>
#include<map>
using namespace std;

int main(){
    map<int,int>count;
    string str;
    cin>>str;

    int size=str.length();
    int i=0;
    while(i<size){
        char c=str[i];
       count[26-'c']={1};
       i++;
       
    }

    cout<<count.size();

    
    
    
}
