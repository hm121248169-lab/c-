#include<iostream>

using namespace std;

void max(int array[],int n,int &max1,int &max2){
    max1=array[0];
    max2=array[1];
    for(int i=1;i<n;i++){
        if(array[i]>max1){
            max2=max1;
            max1=array[i];
        }
        else if(array[i]>max2 && array[i]!=max1){
            max2=array[i];
        }
    }
}

int main(){
    int n;
    cin>>n;
    int array[20];
    int i;
    int max1, max2;
    for(i=0;i<n;i++){
        cin>>array[i];
    }
    max(array,n,max1,max2);
    cout<<max1<<" "<<max2<<endl;
    return 0;
}