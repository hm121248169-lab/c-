#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
	string a[]={"There is no reason for any individual to have a computer in their home.",

"Computers are useless. They can only give you answers.",

"To err is human, but to really foul things up requires a computer.",

"The electronic computer is to individual privacy what the machine gun was to the horse cavalry."};
	string ob;
	cin>>ob;
	int i;
	int len=sizeof(a)/sizeof(a[0]);
	for(i=0;i<len;i++){
		if(a[i].find(ob)!=string::npos){
			cout<<a[i]<<endl;
		}
	}

	return 0;
}