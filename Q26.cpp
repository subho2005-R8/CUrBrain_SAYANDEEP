#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
// segrete even or odd from list
vector<int> segrete_odd_even(vector<int>arr,int n){
    int slow=0, fast=0;
    for(int i=0;i<n;i++){
        if(arr[i] %2 != 0) fast +=1;
        else {swap(arr[slow],arr[fast]); slow +=1; fast +=1 ; }
    }
    return arr;
}
int main(){
    int n ;
    cout<<"enter array size: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"enter aray ele: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    arr= segrete_odd_even(arr,n);
    cout<<endl<<"updated array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}