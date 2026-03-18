#include<iostream>
#include<string>
using namespace std;

void findstring(string &s1,string &s2){
    size_t pos=0;
    while((pos=s1.find(s2,pos)!=string::npos)){
        s1.erase(pos,s2.length());
    }
}
int main(){
    int n;
    cin>>n;
    string s1,s2;
    while(n--){
        cin>>s1>>s2;
        findstring(s1,s2);
        cout<<s1<<endl;
        return 0;
    }
}