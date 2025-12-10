#include <iostream>
#include <vector>

void insertionSort(std::vector<int>& arr) {
    int n = arr.size();

   for(int i =0;i<n;i++){  
    int current = arr[i];
    int prev = i-1;
   while(prev>=0 && arr[prev]>current){
    arr[prev+1] =arr[prev];
    prev--;
   }
   arr[prev+1] = current;
}
}
int main() {
    std::vector<int> arr = {12, 11, 13, 5, 6};

    insertionSort(arr);

    std::cout << "Sorted array: ";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
