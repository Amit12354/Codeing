// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[5]={10,50,3,7,9};
//     int length = sizeof(arr)/sizeof(arr[0]);
//     int max = arr[0];
//     for(int i = 0; i < length; i ++)
//     {
//         if(arr[i]>max)
//         {
//             max=arr[i];
//         }
//     }
//     cout<<max;

// }
#include<iostream>
#include<limits.h>
using namespace std;
int main()
{
    int arr[5]={-10,5,3,-7,9};
    int length = sizeof(arr)/sizeof(arr[0]);
    int max = INT_MIN;
    for(int i = 0; i < length; i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    cout<<max;

}