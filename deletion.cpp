#include<iostream>
using namespace std;
void deletion(int arr[],int length)
{
    int index = 2;
    for(int i = 2; i <= length;i++)
    {
        arr[i] = arr[i+1];
    }   
    for(int i = 0; i < length-1; i++)
    {
        cout<<"\n"<<arr[i];
    }
}
int main()
{
    int arr[] = {10,20,30,40,50};
    int length = sizeof(arr)/sizeof(arr[0]);
    deletion(arr,length);
    return 0;
}