#include <iostream>
using namespace std;
#include <queue>

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }

};


void preorder(Node* root){
    if(root == NULL){
        return;
    }

    cout << root -> data <<endl;
    preorder(root -> left);
    preorder(root -> right); 
}

void postorder(Node* root){
    if(root == NULL){
        return;
    }
    postorder(root -> left);
    postorder(root -> right);
    cout << root -> data <<endl;
}

void inorder(Node* root){
    if(root == NULL){
        return;
    }
    inorder(root -> left);
    cout << root -> data <<endl;
    inorder(root -> right);
}

void levelorder(Node* root){
    if(root == NULL){
        return;
    }

    queue<Node*> q;

    q.push(root);

    while(!q.empty()){
        Node* cur = q.front();
        q.pop();
        cout << cur -> data << " ";

        if(cur -> left != NULL){
            q.push(cur -> left);
        }
        if(cur -> right != NULL){
            q.push(cur -> right);
        }
    }
    cout << endl;
}



int main(){
    //create node
    Node* root = new Node(10);
    root -> left = new Node(20);
    root -> right = new Node(30);

    // cout << root -> data <<endl;
    // cout << root -> right -> data <<endl;
    // cout << root -> left -> data <<endl;

    // preorder(root);
    // postorder(root);
    // inorder(root);
    levelorder(root);


    return 0;
}