#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<iostream>
#define null 0
using namespace std;
 struct dcll
 {
    int data;
    dcll *next,*prev;
 };
 dcll *first,*temp,*ttemp,*p;
 void create_first()
 {
    first=new dcll;
    cin>>first->data;
    first->next=first->prev=first;
 }
 void addnode()
 {
    temp=first->prev;
    ttemp=new dcll;
    cin>>ttemp->data;
    ttemp->next=first;
    first->prev=ttemp;
    temp->next=ttemp;
    ttemp->prev=temp;
 }
 void disp()
{
 temp=first;
 do{
    cout<<temp->data;
    temp=temp->next;
 }while(temp!=first);
}
void swapFS()
{
    ttemp=first->next;
    p=ttemp->next;
    temp=first->prev;
    first->next=p;
    first->prev=ttemp;
    p->prev=first;
    ttemp->next=first;
    ttemp->prev=temp;
    temp->next=ttemp;
    first=ttemp;

}

int main()
{
    create_first();
    addnode();
    addnode();
    addnode();
    disp();
    cout<<"\n";
    swapFS();
    disp();
}