#include<bits/stdc++.h>
using namespace std;
template<typename t>
class MovingAverage
{
    int n,i=-1,f=0;
    t arr[100];
    double sum=0;
public:
    MovingAverage(int a)
    {
        n=a;
    }
    void next(t val)
    {
       i++;
       sum+=val;
       arr[i]=val;
    }
    double avg()
    {
       return sum/(i-f+1);
    }
    void pop()
    {
        sum-=arr[f];
        f++;
    }
};
int main()
{
    int n,i=0;
    cin>>n;
    MovingAverage<double> obj(n);
    while(1)
    {
        i++;
        double x;
        cin>>x;
        if(i>n)
            obj.pop();
        obj.next(x);
        cout<<obj.avg()<<endl;
    }
}
