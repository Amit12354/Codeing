#include<iostream>
#include<limits.h>
using namespace std;
int main()
{
    int arr[5]={2,-1,0,3,6};
    int length = sizeof(arr)/sizeof(arr[0]);
    int min= arr[0];
    //int min = INT_MAX;
    for(int i = 0 ; i < length; i++)
    {
        if(arr[i] < min)
        {
           min = arr[i];
        }
    }
    cout<<min;
}
// 2 methods
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int largest(vector<int>& arr) {
    return *max_element(arr.begin(), arr.end());
}

int main() {
    vector<int> arr = {10, 324, 45, 90, 9808};
    cout << largest(arr);
    return 0;
}