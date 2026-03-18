#include<iostream>
#include<string>
using namespace std;
int main(){
    string n1, n2;
    cin>>n1>>n2;
    int len1=n1.length(), len2=n2.length();
    cout<<n1[0]<<n1[len1/2]<<n1[len1-1];
    cout<<n2[0]<<n2[len2/2]<<n2[len2-1];
    return 0;
}