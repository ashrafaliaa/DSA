#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node*next;
};
class StackLinkedlist
{
    private:
    Node *top;
    public:
   StackLinkedlist()
   {
    top = nullptr;
   }
   void push(int value)
   {
    Node *newNode=new Node();
    newNode->data=value;
    newNode->next=top;
    top=newNode;
   }
   void pop()
   {
    if (top==NULL)
    {
        cout<<"Stack is Empty"<<endl;
        return;
    }
    Node*temp=top;
    top=top->next;
    delete(temp);
   }
   int peek()
   {
    if (top==NULL)
    {
        cout<<"Stack is Empty"<<endl;
        return -1;
    }
    return top->data;
   }
};
int Evaluate(string &input)
{ 
   StackLinkedlist obj;
   for(char ch:input)
   {
     if(ch>='0'&&ch<='9')
     {
        obj.push (ch-'0');
     }
     else if(ch==' ')
     {
        continue;
     }
     else 
     {  
        int num1=obj.peek();
        obj.pop();
        int num2=obj.peek();
        obj.pop();
        switch (ch)
        {
        case '+':
            obj.push(num1+num2);
            break;
            case '-':
            obj.push(num1-num2);
            break;
            case '*':
            obj.push(num1*num2);
            break;
            case '/':
            obj.push(num1/num2);
            break;
        
        }
     }
   }
   return obj.peek();
}

int main()
{   StackLinkedlist obj;
    string input={"512*5-3/5"};
    cout<<Evaluate(input);
    return 0;
}