#include<iostream>
#include<list>
using namespace std;

void insertinsatck(list<int>&linkedlist1, int value){
linkedlist.push_back(value);
return;
}

void popfromthestach(list<int>&linkedlist1){
    linkedlist1.pop_front();
    return;
}
bool is_empty(list<int>&linkedlist1){
    if(linkedlist1.is_empty()){
        return true;
    }
    else return false;
}
int main(){
    list<int>linkedlist1;
    insertinsatck(linkedlist1,10);
    insertinsatck(linkedlist1,20);
    insertinsatck(linkedlist1,20);
    insertinsatck(linkedlist1,40);
    insertinsatck(linkedlist1,50);

    popfromthelist(linkedlist1);
    is_empty(linkedlist1);
    
}