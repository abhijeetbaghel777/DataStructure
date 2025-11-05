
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
void swaplastsl()
{
    temp=first;
    while(temp->next->next!=first)
    {
       
        ttemp=temp;
        temp=temp->next;
    }
    p=temp->next;
    ttemp->next=p;
    p->next=temp;
    temp->next=first;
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
    swaplastsl();
    cout<<"\nAfter swapping:";
    disp();

}