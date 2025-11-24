// Online C++ compiler to run C++ program online
#include <iostream>
#include <algorithm> 
using namespace std;
int main() {
    // Write C++ code here
    int res=-1;
    int i;
    int k;
    int s=0;
    int n=7;
    int e=n;
    int mid;
    cout<<"enter the number";
    cin>>k;
    int arr[n];
    cout<<"enter the array elements";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
        
    }
     std::sort(arr, arr + n);
    while(s<=e)
    {
        mid=(s+e)/2;
        if(arr[mid]==k)
        {
            res=mid;
        break;
        
        
        }
        else if(arr[mid]<k)
        {
            e=mid-1;
        }
        else
        s=mid+1;
    }
    cout<<res;
    
    return 0;
}