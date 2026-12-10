#include <iostream>
#include <limits.h>
using namespace std;
int main(){
    int arr[5];
    cout << "Enter 5 elements : ";
    for(int i = 0; i < 5; i++){
        cin >> arr[i];
    }

    int sml = INT_MAX;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i]<sml)
        {
           sml = arr[i];
        }
    }
    cout << "Smallest element is " << sml;

    return 0;
}