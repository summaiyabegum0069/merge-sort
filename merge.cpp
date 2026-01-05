#include<iostream>
#include<vector>
using namespace std;
void merge(int arr[],int st,int end,int mid)
{
    vector<int>temp(end-st+1);
    int left=st,right=mid+1,index=0;
    while(left<=mid && right<=end)
    {
        if(arr[left]<=arr[right])
        {
            temp[index]=arr[left];
            index++;
            left++;
        }
        else
        {
            temp[index]=arr[right];
            index++;
            right++;
        }
    }
     while(left<=mid)
        {
            temp[index]=arr[left];
            index++;
            left++;
        }
        while(right<=end)
        {
            temp[index]=arr[right];
            index++;
            right++;
        }
        index=0;
        while(st<=end)
        {
            arr[st]=temp[index];
            st++;
            index++;
        }
}
void merge_sort(int arr[],int st,int end)
{
    if(st>=end)
    {
        return;
    }
    int mid=st+(end-st)/2;
    merge_sort(arr,st,mid);
    merge_sort(arr,mid+1,end);
    merge(arr,st,end,mid);
}
int main()
{
    int arr[10]={6,3,5,2,2,8,1,3,2,9};
    merge_sort(arr,0,9);
    for(int i=0;i<10;i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}