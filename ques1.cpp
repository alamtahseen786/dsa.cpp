//Write a C++ program to find the second-largest element in an array without sorting the array.
#include<iostream>
#include<climits>
using namespace std;

int main() {
    int n;

    cout << "Enter the size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter the elements of an array: ";

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = INT_MIN;
    int second = INT_MIN;

    for(int i = 0; i < n; i++) {

        if(arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }

        else if(arr[i] > second && arr[i] < largest) {
            second = arr[i];
        }
    }

    if(second == INT_MIN) {
        cout << "Second largest element does not exist";
    }
    else {
        cout << "Second largest element: " << second;
    }

    return 0;
}