#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int arr[n],flag=0;
    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        for(int j= i+1;j<n;j++){
            if (arr[i]==arr[j]){
                flag+=1;
                cout<<arr[i]<<"is repeated "<<flag<<"times"<<endl;
                break;
            }
        }
    }
}    