#include<iostream>
using namespace std;
int main(){
    int n,sum1,sum2=0;
    cout<<"Enter the number of elements in the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: ";
    for(int i=0;i<n;i++){
        
        cin>>arr[i];
    }
    sum1 = (n*(n+1))/2;
    for(int i=0;i<n-1;i++){
        sum2= sum2 +arr[i];}
    cout<<sum1<<endl<<sum2<<endl;   
    cout<<"The missing number is: "<<sum1-sum2<<endl;
    
    
}