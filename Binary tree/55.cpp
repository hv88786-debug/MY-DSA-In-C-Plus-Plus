#include <iostream>
using namespace std;

struct Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

void preorder(Node* root) {
    if (root == NULL)
        return;

    cout << root->data << " ";  // Root
    preorder(root->left);       // Left
    preorder(root->right);      // Right
}

void postorder(Node* root) {
    if (root == NULL)
        return;

    postorder(root->left);      // Left
    postorder(root->right);     // Right
    cout << root->data << " ";  // Root
}


void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);        // Left
    cout << root->data << " ";  // Root
    inorder(root->right);       // Right
}
   

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Preorder Traversal: ";
    preorder(root);
    cout << endl;

    cout << "Postorder Traversal: ";
    postorder(root);
    cout << endl;

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << endl;

    return 0;
}