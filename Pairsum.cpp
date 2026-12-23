#include<iostream>
#include<vector>
using namespace std;

                                              /* USING ARRAY: */

// vector <int> vec;

// vector <int> Pairsum(int* arr, int size, int target){

//     for(int i=0; i<size; i++){

//         for(int j=i+1; j<size; j++){

//             if(arr[i]+arr[j]==target){
//                 vec.push_back(arr[i]);
//                 vec.push_back(arr[j]);
//                 return vec;
//             }
//             else{ cout<<"not found"; }

//         }
//     }
// }

// int main(){

//     int size, target;
//     cout<<"Provide the size of an array and then target value: "<<endl;
//     cin>>size;
//     cin>>target;
//     int arr[size];

//     cout<<"Store the array data: "<<endl;

//     for(int i=0; i<size; i++){
//     cin>>arr[i];}

//     vector <int> result = Pairsum(arr, size, target);
//     cout<<"The Pair is: ";
//     for(int i: result){
//         cout<<i<<", ";
//     }
// }


                                              /* USING VECTOR: */



// vector<int> pairsum(vector<int> vec, int target){
//     int n=vec.size();
//     vector<int> ans;
//     for(int i=0; i<n; i++){

//        for(int j=i+1; j<n; j++){
//            if(vec[i]+vec[j]==target){
//                ans.push_back(vec[i]);
//                ans.push_back(vec[j]);
//                return ans;
//            }
//            else{ cout<<"not found"; }
//         }
//     }
// }
// int main(){
    // int n;
    // cout<<"Enter the size of Vector: ";
    // cin>>n;
    // vector<int> vec(n);
    // cout<<"Enter the data of vector: ";
    // for(int i=0; i<n; i++)
    // cin>>vec[i];

//     int target;
//     cout<<"Enter the target's value: ";
//     cin>>target;

//     vector <int> result= pairsum( vec, target);

//     cout<<"The pair is: "<<result[0]<< ", "<< result[1];
// }


                                            /* Optimized approach */


int main(){

    int n;
    cout<<"Enter the size of Vector: ";
    cin>>n;
    vector<int> vec(n);
    vector<int> ans;
    cout<<"Enter the data of vector: ";
    for(int i=0; i<n; i++)
    cin>>vec[i];

    int target;
    cout<<"Enter the target's value: ";
    cin>>target;

    int i=0, j=n-1;

    while(i<j){
        int ps=vec[i]+vec[j];
        if(ps>target){
            j--;
        }
        else if(ps<target)
           i++;
        else{
            ans.push_back(i);
            ans.push_back(j);
        }
    }
    cout<<"Indices Of The pair: "<<ans[0]<<", "<<ans[1];
}