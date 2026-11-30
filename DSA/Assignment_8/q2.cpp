
// Q2. Implement BST functions:
// (a) Search (Recursive and Non-Recursive)
// (b) Maximum element
// (c) Minimum element
// (d) In-order successor
// (e) In-order predecessor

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

node* insert(node* root,int x)
{
    if(root==NULL)
        return createNode(x);

    if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);

    return root;
}

// Recursive Search
node* searchRecursive(node* root,int key)
{
    if(root==NULL || root->data==key)
        return root;

    if(key<root->data)
        return searchRecursive(root->left,key);

    return searchRecursive(root->right,key);
}

// Non-Recursive Search
node* searchIterative(node* root,int key)
{
    while(root!=NULL)
    {
        if(root->data==key)
            return root;

        if(key<root->data)
            root=root->left;
        else
            root=root->right;
    }

    return NULL;
}

// Minimum Element
node* findMin(node* root)
{
    if(root==NULL)
        return NULL;

    while(root->left!=NULL)
        root=root->left;

    return root;
}

// Maximum Element
node* findMax(node* root)
{
    if(root==NULL)
        return NULL;

    while(root->right!=NULL)
        root=root->right;

    return root;
}

// In-order Successor
node* successor(node* root,int key)
{
    node* current=searchRecursive(root,key);

    if(current==NULL)
        return NULL;
   
    if(current->right!=NULL)
        return findMin(current->right);

    node* succ=NULL;

    while(root!=NULL)
    {
        if(key<root->data)
        {
            succ=root;
            root=root->left;
        }
        else if(key>root->data)
            root=root->right;
        else
            break;
    }

    return succ;
}

// In-order Predecessor
node* predecessor(node* root,int key)
{
    node* current=searchRecursive(root,key);

    if(current==NULL)
        return NULL;

    if(current->left!=NULL)
        return findMax(current->left);

    node* pred=NULL;

    while(root!=NULL)
    {
        if(key>root->data)
        {
            pred=root;
            root=root->right;
        }
        else if(key<root->data)
            root=root->left;
        else
            break;
    }

    return pred;
}

int main()
{
    node* root=NULL;
    int n,x,key;

    cout<<"Enter number of nodes:";
    cin>>n;

    cout<<"Enter elements:";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        root=insert(root,x);
    }

    cout<<"Enter element to search:";
    cin>>key;

    if(searchRecursive(root,key)!=NULL)
        cout<<"Recursive Search: Found\n";
    else
        cout<<"Recursive Search: Not Found\n";

    if(searchIterative(root,key)!=NULL)
        cout<<"Non-Recursive Search: Found\n";
    else
        cout<<"Non-Recursive Search: Not Found\n";

    node* mn=findMin(root);
    node* mx=findMax(root);

    if(mn!=NULL)
        cout<<"Minimum Element: "<<mn->data<<endl;

    if(mx!=NULL)
        cout<<"Maximum Element: "<<mx->data<<endl;

    node* succ=successor(root,key);
    node* pred=predecessor(root,key);

    if(succ!=NULL)
        cout<<"Inorder Successor: "<<succ->data<<endl;
    else
        cout<<"No Inorder Successor\n";

    if(pred!=NULL)
        cout<<"Inorder Predecessor: "<<pred->data<<endl;
    else
        cout<<"No Inorder Predecessor\n";

    return 0;
}