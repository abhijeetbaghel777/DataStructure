#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<iostream>
#define null 0
using namespace std;


struct node{
    int data;
    node *next,*prev;
};
node *temp,*ttemp,*p,*first;

void create_first()
{
    first=new node;
    cin>>first->data;
    first->next=first->prev=null;
}
void add_node()
{
    temp=first;
    while(temp->next!=null)
    {
        temp=temp->next;
    }
    ttemp=new node;
    cin>>temp->data;
    temp->next=ttemp;
    ttemp->prev=temp;
    ttemp->next=null;
}
void disp()
{
 temp=first;
 while(temp!=null)
 {
   cout<<temp->data<<endl;
   temp=temp->next;
 }
}
void del_before(int x)
{
    temp=first;
    while(temp->data!=x)
    {
        
        temp=temp->next;
    }
    ttemp=temp->prev;
    p=ttemp->prev;
    p->next=temp;
    temp->prev=p;
    ttemp->next=ttemp->prev=null;
    delete ttemp;
}
int main()
{
    create_first();
    add_node();
    add_node();
    add_node();
    add_node();
   
    disp();
 
    del_before(40);
    
    disp();
}