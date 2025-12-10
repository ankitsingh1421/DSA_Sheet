/*
Given an array, we have to find the largest element in the array.
*/
#include <iostream>
using namespace std;

int largest(int arr[],int n){
    int max = arr[0];
     for(int i =0;i<n;i++){
        if(max < arr[i]){
            max = arr[i];

        }
     }
     return max;
}

int main(){

    int n;
    cout<<"Enter size of array: ";
    cin>>n; 
    int arr[n];
    cout<<"Enter elements of array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Largest element in the array is: "<<largest(arr,n);

    return 0;

}
