#include <iostream>

class Node {
public:
    int data;
    Node* left;
    Node* right;

    // Constructor handles initialization
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

int main() {
    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);
    root->left->left = new Node(2);

    std::cout << "Root: " << root->data << std::endl;
    std::cout << "Left Child: " << root->left->data << std::endl;

    // In a real app, you'd implement a destructor to 'delete' these nodes
    return 0;
}