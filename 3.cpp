#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    int i;
    for(i = 0;i < str.length(); i++){
        char c = str[i];
        if(c<'0'||c>'9'){
            cout<<"error"<<endl;
            return 0;
        }
    }
    int num=0;
    for(i=0;i<str.length();i++){
        char c=str[i]-'0';
        num=num*10+c;
    }
    cout<<num+1<<endl;
    return 0;
}