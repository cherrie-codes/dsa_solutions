#include <iostream>
#include <limits.h>
using namespace std;
int main(){
    int arr[5];
    cout << "Enter 5 elements : ";
    for(int i = 0; i < 5; i++){
        cin >> arr[i];
    }

    int lrg = INT_MIN;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i]>lrg)
        {
           lrg = arr[i];
        }
    }
    cout << "Largest element is " << lrg;

    return 0;
}