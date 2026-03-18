#include<iostream>
#include<string>
using namespace std;

int main(){
    string s1, s2;
    cin >> s1 >> s2;
    int i;
    for(i = 0; i < s1.length(); i++){
        int s = s2.find(s1[i]);
        if(s == string::npos){
            cout << "no" << endl;
            return 0;
        }
        s2.erase(s, 1);
    }
    
    cout << (s2.empty() ? "yes" : "no") << endl;
    return 0;
}