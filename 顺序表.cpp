
#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int a1[N],n1=0;
int a2[N],n2=0;
int a[N],n=0;

//多表

//头插
void push_front(int a[],int &n,int x){
    int i;
    for(i=n;i>=1;i--){
        a[i+1]=a[i];

    }
    a[1]=x;
    n++;
}
//尾插
void push_back(int a[],int &n,int x)
{
    a[++n]=x;
}
//任意位置插入
void insert(int a[],int &n,int pos,int x){
    int i;
    for(i=n;i>=pos;i--){
        a[i+1]=a[i];
        
    }
    a[pos]=x;
    n++;
}
//打印
void print(int a[],int n)
{
    int i;
    for(i=1;i<=n;i++){
        cout<<a[i]<<" ";
        
    }
    cout<<endl;
}

//尾删
void pop_back(int a[],int &n){
    n--;
}

//头删
void pop_front(int a[],int &n){
    int i;
    for(i=2;i<=n;i++){
        a[i-1]=a[i];
    }
    n--;
}
//任意位置删除
void erase(int a[],int &n,int pos){
    int i;
    for(i=pos+1;i<=n;i++){
        a[i-1]=a[i];

    }
    n--;
}
//按值查找
int find(int a[],int n,int x){
    int i;
    for(i=1;i<=n;i++){
        if(a[i]==x)
            return i;
    }
    return -1;
}
//按位置查找
int find_pos(int a[],int n,int pos){
    return a[pos];
}
//修改
void modify(int a[],int &n,int pos,int x){
    a[pos]=x;
}
//清空
void clear(int a[],int &n){
    n=0;
}
int main(){
    push_back(a1,n1,2);
    print(a1,n1);
    push_back(a1,n1,5);
    print(a1,n1);
    push_back(a1,n1,1);
    print(a1,n1);
    push_back(a1,n1,3);
    print(a1,n1);
    push_front(a1,n1,10);
    print(a1,n1);
    insert(a1,n1,3,0);
    print(a1,n1);
    for(int i=1;i<=n1;i++){
        cout<<"查找元素"<<i<<endl;
        cout<<find(a1,n1,i)<<endl;
    }
    

    return 0;
}