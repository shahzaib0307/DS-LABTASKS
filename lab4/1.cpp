
#include<iostream>
using namespace std;




int main() {
    int arr[10];
    for(int i=0;i<10;i++)
    {
        cout<<"Enter element "<<i+1<<" :";
        cin>>arr[i];
        cout<<endl;
    }

    for(int i=0;i<9;i++)
    {
        int mini=i;
        for(int j=i+1;j<10;j++)
        {
            if(arr[j]<arr[mini])
            mini=j;
        }
        int temp=arr[i];
        arr[i]=arr[mini];
        arr[mini]=temp;
    }
    cout<<"The four min elements are : ";
    for(int i=0;i<4;i++)
    {
        cout<<"Element "<<i+1<<" : "<<arr[i]<<endl;
        
    }
}