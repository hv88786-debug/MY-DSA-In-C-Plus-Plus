#include<bits/stdc++.h>
#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};



// Preorder: Root Left Right
void preorder(Node* root) {
    if (root == NULL)
        return;

    cout << root->data << " ";

    preorder(root->left);

    preorder(root->right);
}

// Inorder: Left Root Right
void inorder(Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);

    cout << root->data << " ";

    inorder(root->right);
}

// Postorder: Left Right Root
void postorder(Node* root) {
    if (root == NULL)
        return;

    postorder(root->left);

    postorder(root->right);

    cout << root->data << " ";
}

Node* insert(Node* root, int value) {

    // Base case
    if (root == NULL) {
        return new Node(value);
    }

    // Smaller -> Left
    if (value < root->data) {
        root->left = insert(root->left, value);
    }

    // Greater -> Right
    else {
        root->right = insert(root->right, value);
    }

    return root;
}


int main() {

    Node* root = NULL;

    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter " << n << " values:\n";

    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;

        root = insert(root, value);
    }
    
    cout << "Preorder: ";
    preorder(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}