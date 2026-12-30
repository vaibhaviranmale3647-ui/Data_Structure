
#include<iostream>
using namespace std;

int main(){
    int a[10],n,pos,num,i;

    cout<<"enter number of elements";
    cin>>n;

    for(i=0;i<n;i++)
        cin>>a[i];

    cin>>pos>>num;

    for(i=n;i>=pos;i--)
        a[i]=a[i-1];

    a[pos-1]=num;
    n++;

    for(i=0;i<n;i++)
        cout<<a[i]<<" ";

}
