#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;
};
Node* createNode(int d){
    Node* new_node = new Node();
    new_node->data = d;
    new_node->left = NULL;
    new_node->right = NULL;
    return new_node;
}
int main(){
    Node* root = createNode(0);

}