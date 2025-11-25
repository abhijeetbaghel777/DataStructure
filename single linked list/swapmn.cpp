#include<iostream>
#include<conio.h>
#define null 0
using namespace std;
 struct node{
    int data;
    node *next;
 };
 node *first,*temp,*ttemp,*p,*q,*r,*s,*t;
 void init()
 {
    first=temp=ttemp=null;

 }
 void createfirst()
 {
    first=new node;
    cin>>first->data;
    first->next=null;
 }
 void addnode()
{
    temp=first;
    while(temp->next!=null){
        temp=temp->next;
    }
    ttemp=new node;
    cin>>ttemp->data;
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
void swapmn(int x , int y)
{
    temp=first;
    ttemp=first;
   
    for(int i=1;i<=x;i++){
        p=temp;//prevoius of mth node
        temp=temp->next;//mth node
    }
    r=temp->next;// after mth node
    for(int j=1;j<=y;j++){
        q=ttemp;// prevoius of nth
        ttemp=ttemp->next;//nth
    }
    s=ttemp->next;// after nth
    temp->next=s;
    q->next=temp;
    ttemp->next=r;
    p->next=ttemp;
}
int main(){
    createfirst();
    addnode();
    addnode();
    addnode();
    addnode();
    addnode();
    addnode();
    cout<<endl;
    cout<<"Before swapping"<<endl;
    disp();
    swapmn(2,5);
    cout<<"Aftter swapping"<<endl;
    disp();
}