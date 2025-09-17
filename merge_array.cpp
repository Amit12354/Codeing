#include<iostream>
using namespace std;
void merge(int arr[],int brr[],int c[],int length,int size)
{
    int i=0,j=0,k=0;
    while(i < length && j < size)
    {
        if(arr[i] < brr[j])
        {
        c[k++] = arr[i++];
        }
        else {
        c[k++] = brr[j++];
        }
    }
    while(i < length)
    
    c[k++] = arr[i++];
    
    while(j < size)
    
    c[k++] = brr[j++];
    
    for(int i = 0; i < (length+size); i++)
    {
        cout<<c[i]<<" ";
    }
}
int main()
{
    int arr[] = {1,2,3,9,10};
    int brr[] = {4,5,6,7,8,12,34};
    int c[100];
    int length = sizeof(arr)/sizeof(arr[0]);
    int size = sizeof(brr)/sizeof(brr[0]);
    merge(arr,brr,c,length,size);
}