
#include<iostream>
using namespace std;

bool containsDuplicates(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        if(arr[i]==arr[i+1])return true;
    }
    return false;
}


int main() {
    int n;
    cout<<"Enter the number of elements : "<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter element "<<i+1<<" :";
        cin>>arr[i];
        cout<<endl;
    }

    for(int i=0;i<n-1;i++)
    {
        int mini=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[mini])
            mini=j;
        }
        int temp=arr[i];
        arr[i]=arr[mini];
        arr[mini]=temp;
    }
   
    if(containsDuplicates(arr,n))cout<<"IT CONTAINS DUPLICATES";
    else cout<<"IT DOES NOT CONTAIN DUPLICATES";
}