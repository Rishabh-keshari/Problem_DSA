#include<iostream>
using namespace std;
int Maxsum(int arr[]){
    int maxSum=0;
    // for(int start=0; start<7; start++){
    //     int currSum=0;
    //     for(int end=start; end<7; end++){
    //         currSum += arr[end];
    //         maxSum = max(currSum, maxSum);
    //     }
    // }

    // using kadane's algorithm
    
    int currSum=0;
    for(int start=0; start<7; start++){
        currSum += arr[start];
        maxSum= max(currSum, maxSum);
        if(currSum<0)
        currSum=0;
    }
    return maxSum;
}
int main()
{
    int arr[7]={3, -4, 5, 4, -1, 7, -8};
    // Getting all the subarrays of a given array
    // for(int start=0; start<7; start++){
    // for(int end=start; end<7; end++){
    //     for (int i=start; i<=end; i++){
    //     cout<<arr[i];}
    //     cout<<" ";
    // }
    // cout<<endl;
    // }
    
    int maxsum=Maxsum(arr);
    cout<<"Max Subarray Sum = "<<maxsum<<endl;

}