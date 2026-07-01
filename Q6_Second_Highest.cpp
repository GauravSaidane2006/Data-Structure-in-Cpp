#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Size: "; cin>>n;
    int a[n];
    cout<<"Elements: ";
    for(int i=0;i<n;i++) cin>>a[i];
    int first=INT_MIN,second=INT_MIN;
    for(int i=0;i<n;i++){
        if(a[i]>first){ second=first; first=a[i]; }
        else if(a[i]>second && a[i]!=first) second=a[i];
    }
    cout<<"Second highest: "<<second;
    return 0;
}
