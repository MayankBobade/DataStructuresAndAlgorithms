#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*left;
    node* right;

    node(int data){
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }   
};

                                               // if it was a n-ary tree,then the structure of node would have looked like
                                               // class node{
                                               //     int data;
                                               //     list<node*>child;
                                               
                                               //     node(int data){
                                               //         this->data=data;
                                               //         this->child=null;
                                               //     }
                                               // }

// now we have a structure of a node,hence at this point we need  function to bulid the entire tree

node* buildtree(node*root){
    cout<<"enter the value of the node :"<<endl;
    int data;
    cin>>data;
    
    if(data==-1){
        return NULL;
    }
    //now calling the constructor in class node
    root=new node(data);

    // now we will use recursion to build the entire tree 
    cout<<"enter data to insert in left of"<<data<<endl;
    root->left=buildtree(root->left);
    cout<<"enter data to insert in right of"<<data<<endl;
    root->right=buildtree(root->right); 
    return root;

}

int main(){
    node*root=NULL;
    root= buildtree(root);
}


