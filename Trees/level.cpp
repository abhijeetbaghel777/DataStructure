#include<iostream>
using namespace std;
#include<conio.h>
#include<stdlib.h>
# define null 0
struct bst{
    int data;
    bst *left,*right;
};
bst *root,*temp,*ttemp,*p;
void init()
{
    root=temp=ttemp=null;
}
void create_root(int x)
{
    root=new bst;
    root->data=x;
    root->left=root->right=null;
}
void add_node(int x)
{
    temp=root;
    while(temp!=null){
        ttemp=temp;
        if(temp->data>x)
        temp=temp->left;
        else
        temp=temp->right;
    }
    p=new bst;
    p->data=x;
    p->left=p->right=null;
    if(ttemp->data>x)
    ttemp->left=p;
    else
    ttemp->right=p;
}
void Inorder(bst *p){
    
    //cout<<"INORDER PRINTING"<<endl;
    if(p!=null)
    {
        Inorder(p->left);
        cout<<p->data<<endl;
        Inorder(p->right);
    }
} 
void Postorder(bst *p){
    if(p!=null){
        Postorder(p->left);
        Postorder(p->right);
        cout<<p->data<<endl;
    }
}
void Preorder(bst *p){
    if(p!=null){
        cout<<p->data<<endl;
        Preorder(p->left);
        Preorder(p->right);
    }
}
void level_node(b){

}