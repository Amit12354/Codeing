#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>arr{1,3,5,7,9};
    vector<int>brr{2,4,6,8};
    vector<int>ans;
    sort(ans.begin(),ans.end());
    for(int i = 0; i < arr.size(); i++)
    {
         ans.push_back(arr[i]);
    }
    for(int j = 0; j < brr.size(); j++)
    {
        ans.push_back(brr[j]);
    }
    for(int k =0; k < ans.size(); k++)
    {
        cout<<ans[k];
    }
}