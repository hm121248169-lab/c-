#include<iostream>
#include<string>
using namespace std;
int main()
{
	string countries[]={"Australia","Belgium","China","Denmark","England","France","Greece","Ireland","Scotland","Wales"};
	string capitals[]={"Canberra","Brussels","Beijing","Copenhagen","London","Paris","Athens","Dublin","Edinburgh","Cardiff"};
	int n;
	cin>>n;
	int i;
	
	for(i=0;i<n;i++){
		string country;
		cin>>country;
        bool find=false;
		int j;
		for(j=0;j<10;j++){
			if(countries[j]==country){
				cout<<capitals[j]<<endl;
				find=true;
				break;
			}
		}
		if(!find){
			cout<<"Not found!"<<endl;
		}
	}
	return 0;
}
