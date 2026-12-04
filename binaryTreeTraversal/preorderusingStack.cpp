
#include<bits/stdc++.h>
using namespace std;

//Node Structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

void preOrder(Node* node, vector<int>& res) {
    if (node == nullptr)
        return;

    // Visit the current node first
    // Traverse the right subtree
    // Traverse the left subtree
  
    res.push_back(node->data);
    preOrder(node->left, res);
    preOrder(node->right, res);

}



vector<int>preoderTraversal(Node* root){
    if(!root )return {};
    vector<int>result;
    stack<Node*>st;
    st.push(root);
    while(!st.empty()){
        Node* ourNode=st.top();
        st.pop();
        result.push_back(ourNode->data);

        if(ourNode->right)st.push(ourNode->right);
        if(ourNode->left)st.push(ourNode->left);

    }
    return result;
}

int main() {
    // Create binary tree
    //       1
    //      /  \
    //    2     3
    //   / \     \
    //  4   5     6
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);

    vector<int> res;
    preOrder(root, res);
    for(int node : res) 
        cout << node << " ";

    return 0;
}



