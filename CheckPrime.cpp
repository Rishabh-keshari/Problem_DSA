#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n==1){  /*Base case*/
        cout<<"not prime";
        return 0;
   }

   /* Me: */

    // for(int i=2; 2*i<=n; i++){
    //     if(n%i==0){
    //         cout<<"not prime";
    //         break;
    //     }
    // }

    /* Another way(Ma'am) to write for loop : */

    for(int i=2; i*i<=n; i++){
        if(n%i==0){
            cout<<"Not prime";
            break;
        }
    }

}