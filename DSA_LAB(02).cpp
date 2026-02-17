#include<bits/stdc++.h>
using namespace std;
template<typename t>
class deques
{
    t a[100];
    int top=100;
    int i=-1;
public:
    void push_backs(t x)
    {
        i++;
        if(i>top)
        {
            cout<<"Dequeue is full"<<endl;
        }
        else
         a[i]=x;
    }
    void push_fronts(t x)
    {
        top--;
        if(i>top)
        {
            cout<<"Dequeue is full"<<endl;
        }
        else
         a[top]=x;

    }
   void  pop_backs()
    {
        if(i==-1 && top==100)
            cout<<"Deque is Empty"<<endl;
        else
          i--;
    }
  void   pop_fronts()
    {
        if(i==-1 && top==100)
            cout<<"Deque is Empty"<<endl;
        else
          top++;
    }

};
int main()
{
    deques<int>a;
    a.pop_backs();
}
