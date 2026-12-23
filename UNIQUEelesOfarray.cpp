#include<iostream>
using namespace std;
int main(){
    
    int arr[5]={1,2,3,2,5};
    for(int i=0; i<5; i++){
        bool isUnique=true; 
        for(int j=0; j<5; j++){
            if(i!=j && arr[i]==arr[j]){
                isUnique=false;
                break;
            }
        }
        if(isUnique)
        cout<<arr[i]<<" ";
    }
}