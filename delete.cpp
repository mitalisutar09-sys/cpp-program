#include<iostream>
using namespace std;
int main(){
int a[10],n,pos,i;
cout<<"enter number of elements";
cin>>n;
for(i=0;i<n;i++)
cin>>a[i];
cout<<"enter index pos for deltion";
cin>>pos;
for(i=pos-1;i<n-1;i++)
a[i]=a[i+1];
n--;
for(i=0;i<n;i++)
    cout<<a[i]<<" ";
}
