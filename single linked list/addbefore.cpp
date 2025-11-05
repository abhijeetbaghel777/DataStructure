#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<iostream>
#define null 0
using namespace std;

 struct node
{
  int data;
    node *next;
};
node *first,*temp,*ttemp,*p,*q,*r,*ptemp,*pttemp,
*ntemp,*nttemp;
void init()
{
 first=temp=ttemp=null;
}

void createfirst(int val)
{
 first=new node;
  first->data=val;
  first->next=null;
}
void addnode(int val)
{
  temp=first;
  while(temp->next!=null)
  {
  temp=temp->next;

  }
  ttemp=new node;
  ttemp->data=val;
  ttemp->next=null;
  temp->next=ttemp;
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
void addbefore(int x,int y)
{
    temp=first;
    while(temp->data!=x){
        ttemp=temp;
        temp=temp->next;
    }
    p=new node;
    p->data=y;
    ttemp->next=p;
    p->next=temp;
}
int main(){
    
    createfirst(20);
    addnode(80);
    addnode(30);
    addnode(40);
    disp();
    addbefore(40,70);
    cout<<"After addition:\n";
    disp();
}