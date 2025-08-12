// all the operations can also be done by using STL and its functiions as shortcut
//ex: find the length of the given string shortcut=s.length()
//must: google string functions in stl for all functions    
#include<iostream>
#include<string>
using namespace std;
int get_length(char name[]){
    int i=0;
    int count=0;
   
    while(name[i]!='\0'){
        count++;
        i++;
    }
    cout<<"the length of the given string/char array is "<<count<<endl;
    return count;
}

void reverse_string(char name[]){
    int start=0;
    int i=0;
    int count=0;
   
    while(name[i]!='\0'){
        count++;
        i++;
    }
    int size=count;
    int end=size-1;

    while(start<end){
        char temp=name[start];
        name[start]=name[end];
        name[end]=temp; 
        start++;
        end--;
    }
    cout<<"the reversed string/char array is "<<name<<endl;
}



// below is the logic to replace spaces or characters in a string with another character


// char string_replaceSpaces(string &str) {
// string temp = "";
// for(int i=0; i<str.length(); i++) {
// if(str[i]==''){
// temp.push_back('@');
// temp.push_back('4');
// temp.push_back('0');
// }
// else
// {
// temp.push_back(str[i]);
// }
// }}


char max_occuring_char(string s) {
    int arr[26] = {0}; // Initialize the array to 0
    int size = s.length(); // Get the length of the string
    cout<<"length of string is "<<size<<endl;
    // Store the number of occurrences of each character
    for(int i = 0; i < size; i++) {
        int index = s[i] - 'a'; // Find the block for particular alphabet
        arr[index]++; // Increase the count inside the block of the particular alphabet
    }
    
    // Find the character with the maximum occurrences
    int maximum = -1;
    int answer = 0;
    for(int i = 0; i < 26; i++) {
        if(arr[i] > maximum) {
            maximum = arr[i];
            answer = i;
        }
    }
    
    char final_answer = 'a' + answer; // Convert the block index back to character
    
    cout<<"the maximum repeating character is :"<<final_answer<<endl;

}




int main(){
    char name[20];
    
    cout<<"enter your name:"<<endl;
    cin>>name;
    cout<<"your name is "<<name<<endl;
    string s;
    cout<<"enter the string you want to enter";
    cin>>s;
    cout<<s<<endl;
    
    get_length(name);
    reverse_string(name);
    max_occuring_char(s);
    cout<<endl;
    cout<<"to enter the string even with the space beetween words we use ci.getline;to understand enter the string:";


    const int MAX_LENGTH = 100;
    char input[MAX_LENGTH];

cin.getline(input, MAX_LENGTH);
   cout<<"you entered :"<<input;

}


void max_occuring_character_in_the string{
    int size=str.length();
    int arr[26]={0}; //you are forgetting this part
    for(int i=0;i<size;i++){
        int index=str[i]-'a';
        arr[index]++;
    }
    int maximum=-1;
    for{int i=0;i<26;i++}{
        if(arr[i]>maximum){
            maximum=arr[i];
            answer=i; //you are forgetting this part
        }
        cout<<"final_answer="<<answer+'a'<<endl;
        
    } 

}