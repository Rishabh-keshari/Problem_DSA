#include<iostream>
using namespace std;

int Sum_of_arr(int* ptr, int size){
    int sum=0;
    for(int i=0; i<size; i++)
    sum+=i[ptr];
    return sum;
}

int Prod_of_arr(int arr[], int size){
    int prod=1;
    for(int i=0; i<size; i++)
    prod*=i[arr];
    return prod;
}



int main(){
    int size;
    cout<<"Define the size of an array";
    cin>>size;

    int arr[size];

    for(int i=0; i<=size-1; i++)
    cin>>arr[i];

    int sum = Sum_of_arr(arr, size);
    cout<<"Sum of array ele is: "<<sum<<endl;

    int prod = Prod_of_arr(arr, size);
    cout<<"product of an array ele is: "<<prod<<endl;
}