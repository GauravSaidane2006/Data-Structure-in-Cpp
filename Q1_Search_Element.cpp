#include<iostream>
using namespace std;
int main(){
    int n,key,found=0;
    cout<<"Size: "; cin>>n;
    int a[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    cout<<"Element to search: "; cin>>key;
    for(int i=0;i<n;i++){
        if(a[i]==key){ found=1; break; }
    }
    cout<<(found?"Element is present":"Element is not present");
    return 0;
}
