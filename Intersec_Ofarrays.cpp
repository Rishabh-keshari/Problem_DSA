#include<iostream>
using namespace std;

int main(){
    int arr1[4]={1,2,3,4};
    int arr2[5]={3,4,5,6,7};
    for(int i=0; i<4; i++){
        bool present=false;
        for(int j=0; j<5; j++){
            if(arr1[i]==arr2[j]){
            present=true;
            break; }
        }
        if(present)
        cout<<arr1[i]<<" ";
    }
}