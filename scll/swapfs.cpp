#include<stdio.h>
#include<iostream>
using namespace std;
#define null 0
struct scll
{
    int data;
    scll *next;

};
scll *first,*temp,*ttemp,*p;
void create_first()
{
    first=new scll;
    cin>>first->data;
    first->next=first;
}
void add_node()
{
    temp=first;
    while(temp->next!=first)
    {
        temp=temp->next;
    }
    ttemp=new scll;
    cin>>ttemp->data;
    ttemp->next=first;
    temp->next=ttemp;
}
void disp()
{
 temp=first;
 do{
    cout<<temp->data;
    temp=temp->next;
 }while(temp!=first);
}
void swapfs()
{
    temp=first;
    
    while(temp->next!=first)
    {
        temp=temp->next;
    }
   ttemp=first->next;
   p=first;
   p->next=ttemp->next;
   ttemp->next=p;
   temp->next=ttemp;
   first=ttemp;
   

}   
int main()
{
     cout<<"Enter the first node:";
    create_first();
    add_node();
    add_node();
    add_node();
    add_node();
    add_node();
    
    cout<<"\n Before updation: ";
    disp();
    swapfs();
    cout<<"\nAfter swapping:";
    disp();

}
