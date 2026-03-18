#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    getline(cin,str);
    int len=0,num=1;
    int i;
    for(i=0;i<str.length();i++){
        char c=str[i];
        if(c!=' '&& c!=','&& c!='.'){
            len++;
        }
        else{
            num++;
        }
    } 
    cout<<(double)len/num<<endl;
    return 0;  
}