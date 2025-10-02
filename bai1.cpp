#include<bits/stdc++.h>
using namespace std;
typedef struct node
{
    int info;
    node* next;
};
typedef struct slist
{
    node*head,*tail;
};
void init(slist & l)
{
    l.head=NULL;
    l.tail=l.head;
}
node * tao(int x)
{
    node* p=new node;
    p->info=x;
    p->next=NULL;
    return p;
}
void themduoi(slist &l, int x)
{
    node * p=tao(x);
    if(l.head==NULL)
    {
        l.head=new node;
        l.head=p;
        l.tail=l.head;
    }
    else
    {
        l.tail->next=p;
        l.tail=p;
    }
}
node* tim(slist l,int x)
{
    node*p=l.head;
    while(p!=NULL)
    {
        if(p->info==x)
            break;
        p=p->next;
    }
    return p;

}
void nhap(slist &l)
{
    int x;
    init(l);
    do
    {
        cin>>x;
        if(x==0)
        {
            break;
        }
        if(tim(l,x)==NULL)
        {
            themduoi(l,x);
        }

        else cout<<"So da ton tai "<<endl;

    }
    while(x!=0);
}
void xuat(slist l)
{
    node*p=l.head;
    while(p!=NULL)
    {
        cout<<p->info<<" ";
        p=p->next;
    }
}
bool snt(int x)
{
    if(x<2)
        return 0;
    for(int i=2;i<=sqrt(x);i++)
        if(x%i==0)
          {
                return 0;
          }
    return 1;


}
void xuatsnt(slist l)
{
    node*p=l.head;
    while(p!=NULL)
    {
        if(snt(p->info)==1)
        {
            cout<<p->info<<" ";
        }
        p=p->next;
    }
    cout<<" / ";
    node* q=l.head;
    while(q!=NULL)
    {
        if(!snt(q->info))
        {
            cout<<q->info<<" ";
        }
        q=q->next;
    }
}
int main()
{
    slist l;
    nhap(l);
    xuatsnt(l);
}
