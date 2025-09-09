#include<iostream>
using namespace std;
int main(){
    int n,m,i;
    cout<<"enter the first sorted array upto which element"<<endl;
    cin>>n;
    int arr1[n];
    cout<<"enter first sorted array"<<endl;
    for(int i=0;i<n;i++){
            cin>>arr1[i];
   }
    cout<<"enter the SECOND sorted array upto which element"<<endl;
        cin>>m;
        cout<<"enter second sorted array"<<endl;
        int arr2[m];
        for(int i=0;i<m;i++){
                cin>>arr2[i];
    }
    int s_arr[n+m];
    int l=0,r=0,k=0;
    while(l<n && r<m){
        if(arr1[l]<=arr2[r]){
            s_arr[k]=arr1[l];
            l++;
            k++;
        }
        else{
            s_arr[k]=arr2[r];
            r++;
            k++;
        
        }
    }
    while(l<n){
        s_arr[k]=arr1[l];
        l++;
        k++;
    }
    while(r<m){
        s_arr[k]=arr2[r];
        r++;
        k++;
    }
    for(int i=0;i<n+m;i++){
        cout<<s_arr[i]<<endl;

    }
    

}