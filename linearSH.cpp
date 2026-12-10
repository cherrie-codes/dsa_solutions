#include <iostream>
using namespace std;
int LS(int arr[], int sz, int target){
    for (int i = 0; i < sz; i++)
    {
        if (arr[i]==target)
        {
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[7] = {2, 3, 5, 9, 12, 4, 7};
    int sz = 7;
    int target = 4;

    int x = LS(arr,sz,target);
    if (x>=0)
    {
      cout << "Number found at index : " << x;
    }
    else if(x==-1)
    {
      cout << "Number does not exists in array";
    }
    


    return 0;
}