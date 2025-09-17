#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>arr{1,3,5,2,9};
    vector<int>brr{1,3,6,2};
    sort(arr.begin(),arr.end());
    for(int i = 0; i < arr.size(); i++)
    {
    for(int j = 0; j < brr.size(); j++)
    {
        if(arr[i] == brr[j])
        {
            cout<<arr[i];
        }
       }
    }
    return 0;
}
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main()
// {
//     vector<int>arr{1,3,5,7,9};
//     vector<int>brr{1,3,6,7};
//     vector<int>ans;
//     sort(ans.begin(),ans.end());
    
//     for(int i = 0; i < arr.size(); i++)
//     {
//         int element = arr[i];
//     for(int j = 0; j < brr.size(); j++)
//     {
        
//         if(element == brr[j])
//         {
//             ans.push_back(element);
//         }
// }
//     }
    
//      for(auto value:ans)
//      cout<<value;
    
    
//     return 0;
// }
