#include <iostream>
#include <string>
using namespace std;

int minElement(int array[],int n){
    int min=array[0];
    for(int i=1;i<n;i++){
        if(array[i]<min){
            min=array[i];
        }
    }
    return min;
}

float minElement(float array[],int n){
    float min=array[0];
    int i;
    for(i=1;i<n;i++){
        if(array[i]<min){
            min=array[i];
        }
    }
    return min;
}
int main(){
    int n;
    cin>>n;
    int array1[20];
    int i;

    for(i=0;i<n;i++){
        cin>>array1[i];
    }
    float array2[20];
    cin>>n;
    for(i=0;i<n;i++){
        cin>>array2[i];
    }
    cout<<minElement(array1,n)<<endl;
    cout<<minElement(array2,n)<<endl;
    return 0;
}