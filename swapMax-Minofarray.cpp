#include<iostream>
using namespace std;

int Index_of_Largest(int* ptr, int size){
    int largest= ptr[0];
    for(int i=1; i<size; i++){
        if(ptr[i]>largest)
        largest = ptr[i];
    }
    for(int i=0; i<size; i++){
        if(ptr[i]==largest)
        return i;
    }
}

int Index_of_Smallest(int* ptr, int size){
    int smallest= ptr[0];
    for(int i=1; i<size; i++){
        if(ptr[i]<smallest)
        smallest = ptr[i];
    }
    for(int i=0; i<size; i++){
        if(ptr[i]==smallest)
        return i;
    }
}

int main(){
    int size;
    cout<<"Size of an array: ";
    cin>>size; 

    int arr[size];
    cout<<"Fill the elements of the array: "<<endl;
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }
    
    // int arr[size]={7,2,3,5};

    int max_index = Index_of_Largest(arr , size);
    int min_index= Index_of_Smallest(arr , size);
    
    cout<<"index of largest element: "<<max_index<<endl;    
    cout<<"index of smallest element: "<<min_index<<endl;

    /*Swapping max and min elements of array*/

    int temp=arr[max_index];
    arr[max_index]=arr[min_index];
    arr[min_index]=temp;
    for(int i=0; i<size; i++)
    cout<<arr[i]<<" ";

    cout<<endl;

}