#include<iostream>
using namespace std;
struct lstack{
    int data;
    lstack *next;
};
lstack *top,*temp,*ttemp;
void init(){
    temp=top=nullptr;
}
void push(int x)
{
    temp=new lstack;
    if(temp==nullptr)return;
    temp->data=x;
    temp->next=nullptr;
    top=temp;

}
int pop(int x)
{
   
   if(top==nullptr)
   return;
   x=top->data;
   temp=top;
   top=top->next;
   temp->next=nullptr;
   delete temp;
   return x; 
}
int main()
{
    init();
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
   cout<< pop(20);
}