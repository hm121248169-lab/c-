#include<iostream>
#include<string>
using namespace std;
bool is(string s)
{
    int a;
    for(a=0;a<s.length();a++)
    {
        s[a]=tolower(s[a]);
    }
    int i=0,j=s.length()-1;
    while(i<j)
    {
        if(s[i]!=s[j])
            return false;
        i++;
        j--;
    }
    return true;
}
int main(){
    string s;
    getline(cin,s);
    if(is(s))
        cout<<"true"<<endl;
    else
        cout<<"false"<<endl;

    
    return 0;    
}