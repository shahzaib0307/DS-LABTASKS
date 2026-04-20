
#include<iostream>
using namespace std;



int main() {
    int n;
    cout<<"Enter the number of years: "<<endl;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter year "<<i+1<<" :";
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
    for(int i=0;i<n;i++)
    {
        cout<<"Year "<<i+1<<" :";
        cout<<arr[i];
        cout<<endl;
    }
   
}