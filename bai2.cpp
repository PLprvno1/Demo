#include<bits/stdc++.h>
using namespace std;
int main()
{
   stack<int>s;
   stack<int>b;
   int a;
   cin>>a;

   while(a!=0)
   {
       s.push(a%10);
       a=a/10;
   }

   while(!s.empty())
   {
       b.push(s.top());
       s.pop();
   }
    while(!b.empty())
    {
        cout<<b.top();
        b.pop();
    }




}
