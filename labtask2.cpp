#include<iostream>
#include<queue>
using namespace std;
struct Node{
  int data;
  Node* left;
  Node* right;
};
Node* createNode(int data){
    Node* newNode = new Node();
    newNode->data = data;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}
void preorder(Node* root){
    if (root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);

}
void inorder(Node* root){
    if(root==NULL) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void postorder(Node* root){
    if(root==NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
void levelorder(Node* root) {
    if (root == nullptr) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";

        if (curr->left != nullptr)
            q.push(curr->left);
        if (curr->right != nullptr)
            q.push(curr->right);
    }
}

int main(){
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->right = createNode(6);

    // Display traversal results
    cout << "Preorder Traversal (DFS): ";
    preorder(root);
    cout << endl;

    cout << "Inorder Traversal (DFS): ";
    inorder(root);
    cout << endl;

    cout << "Postorder Traversal (DFS): ";
    postorder(root);
    cout << endl;

    cout << "Level Order Traversal (BFS): ";
    levelorder(root);
    cout << endl;

    return 0;
}