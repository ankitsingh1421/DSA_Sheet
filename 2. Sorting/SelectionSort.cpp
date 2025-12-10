// #include <iostream>
// #include <vector>

// void selectionSort(std::vector<int>& arr) {
//     int n = arr.size();

//     for (int i = 0; i < n - 1; i++) {
//         int minIndex = i;

//         // Find the minimum element in the unsorted part of the array
//         for (int j = i + 1; j < n; j++) {
//             if (arr[j] < arr[minIndex]) {
//                 minIndex = j;
//             }
//         }

//         // Swap the minimum element with the first element of the unsorted part
//         std::swap(arr[i], arr[minIndex]);
//     }
// }

// int main() {
//     std::vector<int> arr = {64, 25, 12, 22, 11};
//     int n = arr.size();

//     selectionSort(arr);

//     std::cout << "Sorted array: ";
//     for (int i = 0; i < n; i++) {
//         std::cout << arr[i] << " ";
//     }
//     std::cout << std::endl;

//     return 0;
// }



// #include<iostream>
// using namespace std;

// void selction(int arr[],int n){
//     for(int i =0;i<n-1;i++){
//         int smallindex= i;
//         for(int j=i+1;j<n;j++){
//            if(arr[j]< arr[smallindex]){
//             smallindex = j;
//            }    
//         }
//         swap(arr[i],arr[smallindex]);
//     }
// }

// void  printArray(int arr[],int n){
//     for(int i =0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }
// int main(){
//  int n = 5;
//     int arr[] = {64, 34, 25, 12, 22};
//     selction(arr,n);
//     printArray(arr,n);

// return 0;
// }
