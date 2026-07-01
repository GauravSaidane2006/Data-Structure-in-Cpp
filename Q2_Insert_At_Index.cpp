#include<iostream>
using namespace std;
int main(){
    int n,pos,val;
    cout<<"Size: "; cin>>n;
    int a[n+1];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Index to insert: "; cin>>pos;
    cout<<"Value: "; cin>>val;
    for(int i=n;i>pos;i--) a[i]=a[i-1];
    a[pos]=val;
    cout<<"Updated array: ";
    for(int i=0;i<=n;i++) cout<<a[i]<<" ";
    return 0;
}
