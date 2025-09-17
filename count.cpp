#include<iostream>
using namespace std;
int main()
{
    int arr[5]={1,1,0,0,1};
    int size=sizeof(arr)/sizeof(arr[0]);
   
    int countzero=0;
    int countone=0;
    for(int i = 0; i  < size; i++)
    {
        if(arr[i]==0)
        {
            countzero+=1;
        }
        else if(arr[i]==1)
        {
            countone+=1;
        }
    }
    cout<<countzero<<endl;
    cout<<countone;
}
