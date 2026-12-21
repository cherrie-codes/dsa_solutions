// C++ program to find maximum element in bitonic
// array using linear search

#include <iostream>
#include <vector>
using namespace std;

int bitonicPoint(vector<int> &arr) {
    int res = arr[0]; 
    
    // Traverse the array to find 
  	// the maximum element
    for (int i = 1; i < arr.size(); i++) 
         res = max(res, arr[i]);
    
    return res; 
}

int main() {
    vector<int> arr = {8, 10, 100, 400, 500, 3, 2, 1};
    cout << bitonicPoint(arr); 
    return 0; 
}