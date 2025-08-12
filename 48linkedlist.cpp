//watch youtube lecture 44
#include<iostream>
using namespace std;
class node{
    public:
        int data;
        node *next;
        node *previous;
    node(int data){
        this->data=data;
        this->previous=NULL;
        this->next=NULL;
    }
 
};


void insertatfirstposition(node* &head,int data){
    //to understand commented part first refer commented part in main function
    // if(head==NULL){
    //     node *node1=new node(data);
    //     head=node1;
    // }
    node* temp=new node(data);
    temp->next=head;
    head->previous=temp;
    head=temp;
}

void insertattail(node* &tail,int data){
    //to understand commented part first refer commented part in main function
    // if(head==NULL){
    //     node *node1=new node(data);
    //     head=node1;
    // }
    // else{
    node* temp=new node(data);
    tail->next=temp;
    temp->previous=tail;
    temp->next=NULL;
    tail=temp;
// }

}

void insertatanyposition(node*&head,node*&tail,int position,int data){
    node *temp=head;

    if(position==1){
        insertatfirstposition(head,data);
        return;
    }
    int i=1;
    while(i<position-1){
        temp=temp->next;
        i++;
    }
    if(temp->next==NULL){
        insertattail(tail,data);
        return;
    }
    else{
        node *toinsert=new node(data);
        toinsert->next=temp->next;
        temp->next->previous=toinsert;
        temp->next=toinsert;
        toinsert->previous=temp;
        
    }

}

void deletionoffirstnode(node* &head){
    node*temp=head;  

    head=temp->next;
    temp->next->previous=NULL;
    temp->next=NULL;
}

void printlinkedlist(node* &head){
    node * temp=head;
    int length=0;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
        length++;
    }
    cout<<"the length of linkedlist is "<<length<<endl ;
    

}



int main(){
    node *node1=new node(10);
    node *head=node1;
    node *tail=node1;
    // suppose the linked list should not have any node at begening,then //comment out above 3 lines
    // node*head=NULL;
    // node*temp=NULL;
    // and now,there will be some change in insertion functions
    printlinkedlist(head);
    cout<<endl<<endl;
    insertatfirstposition(head,20);
    printlinkedlist(head);
    insertatfirstposition(head,30);
    insertatfirstposition(head,40);
    insertatfirstposition(head,50);
        printlinkedlist(head);
    insertattail(tail,99);
    insertattail(tail,999);
    insertattail(tail,9999);
        printlinkedlist(head);
    insertatanyposition(head,tail,4,100);
        printlinkedlist(head);
    deletionoffirstnode(head);
       printlinkedlist(head);

}