//You are given an array containing n-1 distinct numbers from the range 1 to n.

//One number is missing from the array.

//Your task: Write a C++ program to find that missing number.

#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"enter the size of the array: ";
    cin>>n;


    int arr[n];

    cout << "Enter exactly " << n-1 << " elements: ";
   
    for(int i=0;i<n-1;i++){
        cin>> arr[i];
    }

    int sum = 0;

    for(int i = 1; i <= n; i++) {
        sum = sum + i;
    }

    int actualSum = 0;

    for(int i = 0; i < n-1; i++) {
        actualSum = actualSum + arr[i];
    }

    int missing = sum - actualSum;

    cout << "Missing number: " << missing;

    return 0;
}