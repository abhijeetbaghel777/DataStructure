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
void swapfl()
{
    temp=first;
    while(temp->next!=null)
    {
        ttemp=temp;// 2nd last node
        temp=temp->next;// last node
    }
   p=first->next;//2nd node
   temp->next=p;
   first->next=null;
   ttemp->next=first;
   first=temp;

}
int main()
{
  createfirst(20);
  addnode(30);
  addnode(40);
  addnode(50);
  addnode(60);
  cout<<"\n";
   cout<<"\n";
  disp();
  swapfl();
  
  disp();

}