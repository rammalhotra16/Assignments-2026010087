
// Q1. Write a program using functions for binary tree traversals:
// Pre-order, In-order and Post-order using recursion.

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

void preorder(node* root)
{
    if(root==NULL)
        return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(node* root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void postorder(node* root)
{
    if(root==NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

int main()
{
    node* root=NULL;

    root=createTree();

    cout<<"\nPreorder Traversal: ";
    preorder(root);

    cout<<"\nInorder Traversal: ";
    inorder(root);

    cout<<"\nPostorder Traversal: ";
    postorder(root);

    return 0;
}