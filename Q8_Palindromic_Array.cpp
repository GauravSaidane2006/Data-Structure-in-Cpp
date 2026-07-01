#include<iostream>
using namespace std;
int main(){
    int n,pal=1;
    cout<<"Size: "; cin>>n;
    int a[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n/2;i++){
        if(a[i]!=a[n-1-i]){ pal=0; break; }
    }
    cout<<(pal?"Palindromic":"Not palindromic");
    return 0;
}
