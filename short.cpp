#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>arr;
    cout<<arr.size();
    cout<<arr.capacity();
    arr.push_back(3);
    arr.push_back(5);
    for(int i = 0; i < arr.size(); i++)
    {
        cout<<arr[i];
    }
    
}