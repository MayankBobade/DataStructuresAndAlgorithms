// read where is linked list used in operatingg system storage management-interview question
// also read about other applications of linked list

//Whenever a linkedlist is passed to the function ,never use the original pointer to traverse the linked list
// while insertion or deletion at head pass the head by reference and not by value

//watch youtube lecture 44

#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
//constructor--- is a function which is automatically called when an object of the given class is created
    node(int data){
        this->data=data;
        this->next=NULL;
    }
};



// INSERTION AT START OF LINKED LIST
void insertatbegening(node* &head,int data){ //the head is taken by reference because we don't want to make changes in a copy ,we want to insert,delete,update the nodes in our original linkedlist only
    // create a new node 
    node *temp=new node(data);
    // rearranging new and old head
    temp->next=head; //the next of new node will point to the old head,ie to the previously first node
    head=temp; //the new head will point too the temp,ie the new first node
}

    //INSERT AT TAIL[note tail is last element of  linked list]
    void insertattail(node* &tail,int data){
        // creating new node
        node* temp=new node(data);

        // rearanging the tail
        tail->next=temp;
        tail=temp;
    }
    
    // INSERT AT ANY POSITION
    void insertatposition(node* &head,node* &tail,int position,int data){
       

        node*temp=head;
        if(position==1){
           insertatbegening(head,data);
           return;
        }
        
        

        int count=1;
        while(count<position-1){
            temp=temp->next;
            count++;
        }
        if(temp->next==NULL||temp==NULL){
            insertattail(tail,data);
            return;
        }
        
        node* toinsert=new node(data);
        toinsert->next=temp->next;
        temp->next=toinsert;
    
    }

void deleteatanyposition(node* &head,node* &tail,int position){
    node* previous=NULL;
        node* current=head;

    if(position==1){
        node *temp=head;
        head=head->next; //now head will directly point to second element
        
        temp->next=NULL;//free the memory
        delete temp;// free the memory
        return;
    }
    else{
        
        previous=current;
        current=current->next;
        
        int count=1;
        while(count<position-1){
            previous=current;
            current=current->next;
            count++;

        }
        previous->next=current->next;// deleting the current node from linked list

        current->next=NULL;//free the momory
        delete current;
    }


}


//PRINTING THE LINKED LIST
void printlinkedlist(node* &head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }

}                        

int main(){
    // node* node1=new node;
    // cout<<node1->data<<endl;
    // cout<<node1->next<<endl;
    // the above commented lines will not work as the class node has a constructor which requires some arguments

    node* node1=new node(20);
    cout<<node1->data<<endl;
    cout<<node1->next<<endl;
    cout<<endl<<endl;

    //CREATING HEAD AND TAIL agar linkedlist mai at begining single hi node hai tho head or tail ek hi hoga
    node* head=node1;
    node* tail=node1;

    //CALLING FUNCTION TO INSERT AT BEGINING
    insertatbegening(head,30);
    insertatbegening(head,40);
    insertatbegening(head,10);
    printlinkedlist(head);

    cout<<endl<<endl;
    insertattail(tail,99);
    printlinkedlist(head);
    
    cout<<endl<<endl;
    insertatposition(head,tail,1,90);
    insertatposition(head,tail,5,900);
    cout<<"headis "<<head->data<<endl;
    cout<<"tailis "<<tail->data<<endl;
    printlinkedlist(head);
    cout<<endl<<endl;
    deleteatanyposition(head,tail,5);
    printlinkedlist(head);

}
