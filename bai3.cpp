#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    int info;
    node* next;
};
typedef struct stackk
{
    node * top;
};
void init(stackk & s)
{
    s.top=NULL;
}
int trong(stackk s)
{
   if(s.top==NULL)
    return 1;
else
   return 0;
}
node * taonode(int x)
{
    node *p=new node;
    p->info=x;
    p->next=NULL;
    return p;
}
void push(stackk &s, int x)
{
    node *p=taonode(x);
    p->next=s.top;
    s.top=p;
}
int  pop(stackk &s)
{
    int x;
    if(trong(s)==0)
      {
        x=s.top->info;
        s.top=s.top->next;
      }
      return x;
}
int len(stackk s)
{
    node*p=s.top;
    int i=0;
    while(p!=NULL)
    {
        i++;
        p=p->next;
    }
    return i;
}
int peak(stackk s)
{
    return s.top->info;
}
void quicksort(int a[],int n)
{

    stackk s;
    init(s);
    push(s,n-1);
    push(s,0);
    int l,r,i,j;
    while(trong(s)==0)
    {
        l=pop(s);
        r=pop(s);
        i=l+1;
        j=r;
        while(i<j)
        {
            while(a[l]>a[i] ) {i++;}
            while(a[l]<a[j] ) {j--;}
            if(i<=j)
            {
                swap(a[i],a[j]);

            }
        }
        swap(a[j],a[l]);
        if(j-1>l)
        {
            push(s,j);
            push(s,l);
        }
        if(i+1<r)
        {
            push(s,r);
            push(s,i);
        }

    }

}
void xuat(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
}
void nhap(int a[],int n)
{

    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
}
int main()
{
    int n;
    cin>>n;
    cout<<"Nhap so phan tu cua mang :"<<endl;
    int a[n];
    nhap(a,n);
    cout<<"Day so nguyen vua nhap la :";
    xuat(a,n);
    quicksort(a,n);
    cout<<endl<<"Day so nguyen sau khi dung quick sort la :";
    xuat(a,n);


}
