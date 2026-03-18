#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string c[100];
    for(int i=0;i<n;i++){
        cin>>c[i];
    }
    int i;
    for(i=0;i<n-1;i++){
        int j;
        for(j=0;j<n-1;j++){
            if(c[j]>c[j+1]){
                string temp=c[j];
                c[j]=c[j+1];
                c[j+1]=temp;
            }
        }
    }
    for(i=0;i<n;i++){
        cout<<c[i];
        if(i<n-1){
            cout<<",";
        }
    }
    return 0;
}