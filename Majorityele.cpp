
/* Brute-Force approach to get the Majority ele: */

#include<iostream>
#include<vector>
using namespace std;
int Majorityele(vector<int> nums){
    int n = nums.size(), freq=0, ans=0;
    for(int i=0; i<n; i++){
        int freq=1;
        ans=nums[i];
        for(int j=i+1; j<n; j++){
            if(nums[j]==nums[i]){
                freq++;
            }
        }
        if(freq > n/2){
         return ans;
        }
    }
    if(freq==1)
    return -1;
}
int main(){
    int n;
    cout<<"Enter the size of Vector: "; cin>>n;
    vector<int> nums(n);
    cout<<"Enter the data: "; 
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }
    int ans = Majorityele(nums);
    cout<<"Majority ele is: "<<ans;
}