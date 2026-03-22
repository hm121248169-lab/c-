#include<bits/stdc++.h>
using namespace std;
const int N=50;
//使用类或结构体封装静态顺序表
class Sqlist{
    int a[N];
    int n;

public:
    Sqlist(){
        n=0;
    }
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
    void push_back(int x){
        a[++n]=x;
        
    }
    //打印1
    void print(){
        int i;
        for(i=1;i<=n;i++){
            cout<<a[i]<<" ";
            
        }
        cout<<endl;
    }

};

int main(){
    Sqlist s1,s2;//
    // Sqlist s[N];//多表 
    int i;
    for(i=1;i<=5;i++){
        s1.push_back(i);
        s2.push_back(i*2);
    }
    s1.print();
    s2.print();
    return 0;
}