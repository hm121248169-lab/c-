
#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int a[N];
int n;
//头插
void push_front(int x){
    int i;
    for(i=n;i>=1;i--){
        a[i+1]=a[i];

    }
    a[1]=x;
    n++;
}
//尾插
void push_back(int x)
{
    a[++n]=x;
}
//任意位置插入
void insert(int pos,int x){
    int i;
    for(i=n;i>=pos;i--){
        a[i+1]=a[i];
        
    }
    a[pos]=x;
    n++;
}
//打印
void print()
{
    int i;
    for(i=1;i<=n;i++){
        cout<<a[i]<<" ";
        
    }
    cout<<endl;
}

//尾删
void pop_back(){
    n--;
}

//头删
void pop_front(){
    int i;
    for(i=2;i<=n;i++){
        a[i-1]=a[i];
    }
    n--;
}
//任意位置删除
void erase(int pos){
    int i;
    for(i=pos+1;i<=n;i++){
        a[i-1]=a[i];

    }
    n--;
}
//按值查找
int find(int x){
    int i;
    for(i=1;i<=n;i++){
        if(a[i]==x)
            return i;
    }
    return -1;
}
//按位置查找
int find_pos(int pos){
    return a[pos];
}
//修改
void modify(int pos,int x){
    a[pos]=x;
}
//清空
void clear(){
    n=0;
}
int main(){
    push_back(2);
    print();
    push_back(5);
    print();
    push_back(1);
    print();
    push_back(3);
    print();
    push_front(10);
    print();
    insert(3,0);
    print();
    for(int i=1;i<=n;i++){
        cout<<"查找元素"<<i<<endl;
        cout<<find(i)<<endl;
    }
    

    return 0;
}