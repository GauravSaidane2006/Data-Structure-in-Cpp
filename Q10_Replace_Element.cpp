#include<iostream>
using namespace std;
int main(){
    int n,oldVal,newVal;
    cout<<"Size: "; cin>>n;
    int a[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Value to replace: "; cin>>oldVal;
    cout<<"New value: "; cin>>newVal;
    for(int i=0;i<n;i++){
        if(a[i]==oldVal) a[i]=newVal;
    }
    cout<<"Updated: ";
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}
