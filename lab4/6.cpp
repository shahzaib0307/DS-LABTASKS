
#include<iostream>
using namespace std;
int binarySearch(int arr[],int size,int target)
{
int left=0;
int right=size-1;

while(left<=right)
{
    int mid=left+(right-left)/2;

    if(arr[mid]==target)return arr[mid];

    else if(arr[mid]<target)left=mid+1;
    else right=mid-1;
}
return -1;

}


int main() {
   int arr[]={67,84,32,11,43,98,77};
   int n=7;
    for(int i=0;i<n-1;i++)
 {
    for(int j=0;j<n-i-1;j++)
    {
        if(arr[j]>arr[j+1])
        {
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
        }
    }
 }
 int ans=binarySearch(arr,n,84);
cout<<"The answer is "<<ans;

   
}