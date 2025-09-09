#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter number of elements ="<<endl;
    cin>>n;
    int arr[n+1];
    cout<<"enter the elements of array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int p,x;
    cout<<"enter where you want to add element";
    cin>>p;
    cout<<"enter the element you want to add : ";
    cin>>x;
    for(int i=n-1;i>p;i--){
        arr[i+1]=arr[i];
        
    }
    arr[p]=x;
    for(int i=0;i<n+1;i++){
        cout<<arr[i]<<" ";
    }

}