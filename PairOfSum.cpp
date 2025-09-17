#include<iostream>
using namespace std;
int main()
{
    // doubel and triple done ke liye hai.
    int arr[] = {1,2,3,4,5};
    int size = 5;
    int sum = 5;
    for(int i = 0; i <= size; i++)
    {
        int element  = arr[i];
        for(int j = i+1; j < size; j++)
        {
            int element1 = arr[j]; 
            for(int k  = j + 1; k < size; k++)
            { 
                int element2  = arr[k];
        if(element + element1 + element2 == 8)
        {
            cout<<"("<<element<<","<<element1<<","<<element2<<")"<<endl;
        }
    }
}
    }
}