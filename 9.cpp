#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    cin.ignore();
    string str;
    int i;
    for(i=0;i<n;i++){
        getline(cin,str,'#');
        for(int j=0;j<str.length();j++){
            if(str[j]==' '){
                cout<<'@';
            }
            else{
                cout<<str[j];
            }
        }
        cout<<endl;
    }
    return 0;
}