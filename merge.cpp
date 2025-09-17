#include<iostream>
#include<algorithm>
using namespace std;
void merge(int a[],int b[],int c[],int size,int length)
{
    
    for(int i = 0; i < length; i++)
    {
        c[i] = a[i];
    }
    for(int i = 0; i < size; i++)
    {
        c[i+5] = b[i];
    }
    for(int i = 0; i < (length+size); i++)
    {
        cout<<c[i]<<" ";
    }
    cout<<"\n";
    cout<<"sorted array is"<<"\n";
   sort(c,c+(length+size));
     for(int i = 0; i < (length+size); i++)
    {   
        cout<<c[i]<<" ";
    } 
}
int main()
{
    int a[] = {10,20,30,40,50};
    int b[] = {4,11,15,19,30};
    int c[13];
    int length = sizeof(a)/sizeof(a[0]);
    int size = sizeof(b)/sizeof(b[0]);
    
    merge(a,b,c,size,length);

}