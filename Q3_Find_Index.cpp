#include<iostream>
using namespace std;
int main(){
    int n,key,index=-1;
    cout<<"Size: "; cin>>n;
    int a[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Element to find: "; cin>>key;
    for(int i=0;i<n;i++){
        if(a[i]==key){ index=i; break; }
    }
    cout<<"Index: "<<index;
    return 0;
}
