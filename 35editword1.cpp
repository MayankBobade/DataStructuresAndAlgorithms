
// edit distance
// return the minimum number of operations to convert a word to anpother word,example, rso to horse;note you can insert,delete and replace the characters
#include<iostream>
#include<string.h>
using namespace std;
int getmindistance(string & word1,string & word2,int i, int j){
    //note that i and j are indexes of the string one and two respectively
    // base case
    if(i>=word1.length()){
        // ie the string one has ended,which means that the string one might be smaller than string 2
        return word2.length()-j; //you will only understand this line after you finish reading the entire function
    }

    if(j>=word2.length()){
        return word1.length()-i;
    }

    int ans=0;
    if(word1[i]==word2[j]){
       
        ans=0+getmindistance(word1,word2,i+1,j+1);
    }

    else{
        //ie the element didnot match
        //time to perform the operations
        //insert --- to understand this go through other parts of minimum distance 
        int option1=1+getmindistance(word1,word2,i,j+1);
        //delete--- to understand this go through other parts of minimum distance 
        int option2=1+getmindistance(word1,word2,i+1,j);
        //replace--- to understand this go through other parts of minimum distance 
        int option3=1+getmindistance(word1,word2,i+1,j+1);
        ans=min(option1,min(option2,option3));
        
    }
    return ans;
}
int main(){
    string word1;
    string word2;
    cout<<"enter the first string:";

    cin>>word1;
    cout<<"enter the second string:";
    cin>>word2;
    int i=0;
    int j=0;
    getmindistance(word1,word2,i,j);
    cout<<getmindistance(word1,word2,i,j)<<endl;



}