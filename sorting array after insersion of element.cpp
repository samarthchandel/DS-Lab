#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"upto what element sorted array should be printed ?"<<endl;
    cin >> n;
    int arr[n+1];
    for(int i=0; i<n; i++){
        arr[i] = i+1;
    }
    int k;
    cout << "enter the element to be inserted" << endl;
    cin >> k;
    int i;
    for(i = n-1; i >= 0; i--){
        if(arr[i] > k){
            arr[i+1] = arr[i];
        } else {
            break;
        }
    }
    arr[i+1] = k;
    n++;
    for(int j=0; j<n; j++){
        cout << arr[j] << endl;
    }
}