#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "enter number of elements =" << endl;
    cin >> n;
    int arr[n];
    cout << "enter the elements of array" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int p;
    cout << "enter the position (0-based index) of element to delete: ";
    cin >> p;
    // Shift elements left
    for (int i = p; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    cout << "Array after deletion:" << endl;
    for (int i = 0; i < n - 1; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}