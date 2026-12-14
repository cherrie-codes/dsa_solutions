#include <iostream>
#include <limits.h>
using namespace std;
int main(){
    int arr[] = {-2, 4, 1, -5, 8, 2, -1};
    int n = 7;
    int maxSum = INT_MIN;
    for (int st = 0; st < n; st++)
    { 
        int cSum = 0;
        for (int end = st; end < n; end++)
        {
            cSum += arr[end];
            maxSum = max(cSum, maxSum);
        }
        
    }
    cout << maxSum;

    return 0;
}