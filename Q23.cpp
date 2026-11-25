#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int min(int a,int b){
    return (a<b)?a:b;
}
int main(){
    int n;
    cout<<"Enter size of array(size never be zero): ";
    cin>>n;
    vector<int>arr(n);

    cout<<"Enter element to insert: "<<endl;
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }

    int sum=arr[0];
    int curr_sum=arr[0];
    for(int i=1;i<arr.size();i++){
        curr_sum=min(arr[i],curr_sum+arr[i]);
        sum=min(curr_sum,sum);
    }
    
    cout<<"min sum: "<<sum;
    return 0;
}