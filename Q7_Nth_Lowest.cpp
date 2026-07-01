#include<iostream>
using namespace std;
int main(){
    int n,k;
    cout<<"Size: "; cin>>n;
    int a[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-1-i;j++)
            if(a[j]>a[j+1]) swap(a[j],a[j+1]);
    cout<<"Nth lowest (1-based): "; cin>>k;
    cout<<"Result: "<<a[k-1];
    return 0;
}
