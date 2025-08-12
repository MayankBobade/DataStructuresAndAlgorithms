#include<iostream>
#include<queue>
using namespace std;

// Structure of node
class node {
public:
    int data;
    node* left;
    node* right;

    node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

// Function to build the tree
node* buildtree(node* root) {
    cout << "Enter the value of the node :" << endl;
    int data;
    cin >> data;

    if (data == -1) {
        return NULL;  // Return NULL if input is -1
    }

    // Create a new node with the given data
    root = new node(data);

    // Recursively build the left and right subtrees
    cout << "Enter the value to enter in left of the node " << data << endl;
    root->left = buildtree(root->left);  //you are making an mistake of writing just buildtree(root->left) which is wrong it won't store the value,instead write node->left=buildtree(node->left)


    cout << "Enter the data to enter in right of the node " << data << endl;
    root->right = buildtree(root->right);

    return root;  // Return the root of the subtree
}

// Function for level-order traversal
void levelordertraversal(node* root) {
    // Check if the root is NULL to handle an empty tree
    if (root == NULL) {
        return;
    }

    // For BFS we need a queue, so include <queue> in the code
    queue<node*> q;
    q.push(root);
    q.push(NULL);  // Push NULL to mark the end of the first level

    while (!q.empty()) {
        // Check if the front is NULL to handle level end
        if (q.front() == NULL) {
            q.pop();
            cout << endl;  // Move to the next line to signify a new level

            // Only push NULL again if there are still nodes left to process
            if (!q.empty()) {
                q.push(NULL);
            }
        } else {
            node* temp = q.front();  // Get the front node
            cout << temp->data << " ";  // Print the node's data
            q.pop();  // Remove the node from the queue

            // Push left and right children if they are not NULL
            if (temp->left != NULL) {
                q.push(temp->left);
            }
            if (temp->right != NULL) {
                q.push(temp->right);
            }
        }
    }
}

void inordertraversal(node*root){
if(root==NULL){
    return;
}

inordertraversal(root->left);
cout<<root->data<<" ";
inordertraversal(root->right);

}



int main() {
    node* root = NULL;  // Initialize root to NULL
    root = buildtree(root);  // Build the tree and update root
    cout << endl;
    cout << "Printing level order traversal:" << endl;
    levelordertraversal(root);  // Perform level-order traversal
    cout<<endl;
    cout<<"printing inorder traversal"<<endl;
    inordertraversal(root);


}
