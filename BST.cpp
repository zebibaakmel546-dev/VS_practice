#include <cstddef>
#include<iostream>
using namespace std;
struct BSTNode{
    int data;
    BSTNode*left;
    BSTNode*right;
}* temp,*cur,*del;
struct BST{
    BSTNode*root; 
    int Q;
    };
   // BST T1,T2;
void initalize (BST&T)
{
    T.root=NULL;
    T.Q=0;
}
//Insert a node in the BST TREE
void insert (BST&T,BSTNode*temp)
{
    cur=T.root;
   if(cur==NULL)
    {
        T.root=temp;
        T.Q++;
    }
    else{
   int        inserted=0;
        while(!inserted)
        {
            if(cur->data>temp->data)
            {
                if(cur->left==NULL)
                {
                    cur->left=temp;
                    inserted=1;
                    T.Q++;
                }
                else 
                    cur=cur->left;
            }
            else if(cur->data<temp->data)
            {
                if(cur->right==NULL)
                {
                    cur->right=temp;
                    inserted=1;
                    T.Q++;
                }
                else
                cur=cur->right;
            }
            else
            {
                cout<<"The node already exist\n";
                break;
            }
        }
    }
}
void preorder (BSTNode*R)
{
    if(R!=NULL)
    {
        cout<<R->data<<",";
        preorder(R->left);
        preorder(R->right);
    }
}
void inorder (BSTNode*R)
{
    if(R!=NULL)
    {
        inorder(R->left);
        cout<<R->data<<",";
        inorder(R->right);
    }
}
void postorder (BSTNode*R)
{ 
    if(R!=NULL)
    {
        postorder(R->left);
        postorder(R->right);
        cout<<R->data<<",";
    }
}
BSTNode* createNode(int data)
{
    BSTNode* node = new BSTNode;
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}
int main()
{
    BST T;
    initalize(T);
    insert (T, createNode(100));
    insert (T, createNode(50));
    insert (T, createNode(150));
    insert (T, createNode(30));
    insert (T, createNode(70));
    insert (T, createNode(200));
cout<<"\n here is the preorder traversal of the tree\n";
    preorder(T.root);
cout<<"\n the inorder traversal\n";
    inorder(T.root);
cout<<"\n the postorder traversal\n";
    postorder(T.root);
return 0;
}