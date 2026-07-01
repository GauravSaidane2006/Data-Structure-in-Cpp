#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Size: "; cin>>n;
    int a[n],b[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) b[i]=a[i];
    cout<<"Copied array: ";
    for(int i=0;i<n;i++) cout<<b[i]<<" ";
    return 0;
}
