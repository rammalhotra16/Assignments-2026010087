
// Q4. Write a program to determine whether
// a given binary tree is a BST or not.

#include<bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node* left;
    node* right;
};

node* createNode(int x)
{
    node* newNode=new node;
    newNode->data=x;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

// Create Binary Tree
node* createTree()
{
    int x;

    cout<<"Enter data (-1 for no node):";
    cin>>x;

    if(x==-1)
        return NULL;

    node* root=createNode(x);

    cout<<"Enter left child of "<<x<<endl;
    root->left=createTree();

    cout<<"Enter right child of "<<x<<endl;
    root->right=createTree();

    return root;
}

// Check BST
bool isBST(node* root,long long mn,long long mx)
{
    if(root==NULL)
        return true;

    if(root->data<=mn || root->data>=mx)
        return false;

    return isBST(root->left,mn,root->data) &&
           isBST(root->right,root->data,mx);
}

int main()
{
    node* root=NULL;

    root=createTree();

    if(isBST(root,LLONG_MIN,LLONG_MAX))
        cout<<"Given Binary Tree is a BST";
    else
        cout<<"Given Binary Tree is not a BST";

    return 0;
}