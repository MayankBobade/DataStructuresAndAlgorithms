// subsequences of a sring
// example:the subsequences of a sting:abc
// a,b,c,ab,bc,ac,abc," ";
// the elements in the subsequence should be in same order to the elements in the original string,it is possible that the elements may not be contiqous
// if the length of the string is n,the the number of subsequences in 2^n;


#include <iostream>
#include <string>
using namespace std;

void subsequences(string str, string output, int index) {
    if (index >= str.length()) {
        // this means the answer is already formed, i.e., answer is already in the output string
        cout <<"->"<<output << endl; //arrow is used to know each string even empty string is printed or not
        return;
    }
    char ch = str[index];
    // we have two options: either we can include the element or exclude the element

    // exclude
    subsequences(str, output, index + 1);

    // include
    output.push_back(ch); // remember this
    subsequences(str, output, index + 1);
}

int main() {
    string str = "abcd";
    string output = "";
    int index = 0;
    subsequences(str, output, index);
    return 0;
}
