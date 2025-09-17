// #include<iostream>
// using namespace std;
// bool find(int arr[],int size,int key)
// {
//     for(int i = 0; i < size; i++)
//     {
//         if(arr[i]==key)
//         {
//             return true;
//         }
//     }
        
//             return false;
        
// }
// int main()
// {
//     int key;
//      int arr[5]={1,2,3,4,5};
//      int size = sizeof(arr)/sizeof(arr[0]);
//      cout<<"Enter the number"<<endl;
//      cin>>key;
//      if(find(arr,size,key))
//      {
//         cout<<"find"<<endl;
//      }
//      else{
//         cout<<"not find"<<endl;
//      }
//      return 0;
// }
#include<iostream>
using namespace std;
int main()
{
    int arr[5]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    int key=5;
    int flag=0;
    for(int i = 0; i < size; i++)
    {
        if(arr[i]==key)
        {
            flag=1;
         break;         
        }
    }
    if(flag==1)
    {
        cout<<"present"<<endl;
    }
    else{
        cout<<"Not present"<<endl;
    }       
    return 0;
}