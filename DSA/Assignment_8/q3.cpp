
// Q3. Write a program for BST with functions:
// (a) Insert an element (no duplicates)
// (b) Delete an existing element
// (c) Maximum depth of BST
// (d) Minimum depth of BST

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

// Insert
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

// Find Minimum
node* findMin(node* root)
{
    while(root!=NULL && root->left!=NULL)
        root=root->left;

    return root;
}

// Delete
node* deleteNode(node* root,int key)
{
    if(root==NULL)
        return NULL;

    if(key<root->data)
        root->left=deleteNode(root->left,key);

    else if(key>root->data)
        root->right=deleteNode(root->right,key);

    else
    {
        // No left child
        if(root->left==NULL)
        {
            node* temp=root->right;
            delete root;
            return temp;
        }

        // No right child
        if(root->right==NULL)
        {
            node* temp=root->left;
            delete root;
            return temp;
        }

        // Two children
        node* temp=findMin(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);
    }

    return root;
}

// Maximum Depth
int maxDepth(node* root)
{
    if(root==NULL)
        return 0;

    int left=maxDepth(root->left);
    int right=maxDepth(root->right);

    return 1+max(left,right);
}

// Minimum Depth
int minDepth(node* root)
{
    if(root==NULL)
        return 0;

    if(root->left==NULL)
        return 1+minDepth(root->right);

    if(root->right==NULL)
        return 1+minDepth(root->left);

    int left=minDepth(root->left);
    int right=minDepth(root->right);

    return 1+min(left,right);
}

// Inorder Traversal
void inorder(node* root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    node* root=NULL;
    int choice,x;

    do
    {
        cout<<"\n\n1.Insert";
        cout<<"\n2.Delete";
        cout<<"\n3.Maximum Depth";
        cout<<"\n4.Minimum Depth";
        cout<<"\n5.Display";
        cout<<"\n6.Exit";
        cout<<"\nEnter choice:";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter element:";
                cin>>x;
                root=insert(root,x);
                break;

            case 2:
                cout<<"Enter element to delete:";
                cin>>x;
                if(root==NULL)
                    cout<<"Tree is empty";
                else
                    root=deleteNode(root,x);
                break;

            case 3:
                cout<<"Maximum Depth: "<<maxDepth(root);
                break;

            case 4:
                cout<<"Minimum Depth: "<<minDepth(root);
                break;

            case 5:
                cout<<"Inorder Traversal: ";
                inorder(root);
                break;

            case 6:
                cout<<"Exiting...";
                break;

            default:
                cout<<"Invalid Choice";
        }

    }while(choice!=6);

    return 0;
}