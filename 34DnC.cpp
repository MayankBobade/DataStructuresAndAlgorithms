// PERMUTATION OF STRING
// permutation ka matlab hai ki har el element ko har ek position pe rakhnna
// there are total n! permutations,if the number of elements in a string are n
// you can refer 34per2.png;34per3.png;34per4.png
// it's diffucult to understand this concept but very easy to codeso first focus on understanding the concept throughnythe images

#include<iostream>
using namespace std;
void permutation(string str,int index){ //image 34per5 will tell what will happen if we pass the string by reference,to explain it will change the value at the original index or string and when backtracking the compiler will get confused as the previous stage was different but now it's changed.SO if the string is passed by reference we must nullify what had happened at storage location of the string,we must swap it one more time before starting to backtrack
    if(index>=str.length()){//ie the string is already complete/or/the state in final nbox in the images//refer the images
        cout<<str<<endl; 
        return;
    }

    for(int j=index;j<str.length();j++){
        swap(str[index],str[j]);
        permutation(str,index+1); //to understand why this recursive call is in the loop refer the 2nd and 3rd images
    }
    // permutation(str,index+1);//wrong because it will only print the final combination in this case dbca
}

//if the string was passed by reference then the logic would look like 
// for(int j=index;j<str.length();j++){
//         swap(str[index],str[j]);
//         permutation(str,index+1);
//        backtracking
//         swap(str[index],str[j]);
// }
int main(){
    string str="abcd";
    int index=0;
    permutation(str,index);
}