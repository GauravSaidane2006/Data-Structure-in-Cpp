#include <iostream>
using namespace std;
int main (){
    int a,b,c;
    cout<<"Enter 3 sides: ";
    cin>>a>>b>>c;

    if(a==b && b==c)
        cout<<("its a equilateral triangle");
    else if(a==b || b==c || a==c)
        cout<<("its a isosceles triangle");
    else
        cout<<("its a scalene triangle");    

        return 0;
}