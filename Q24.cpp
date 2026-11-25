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
    int a;
    cout<<"enter target val: ";
    cin>>a;
    vector<int>arr(n);
    vector<int>ans;
    cout<<"Enter element to insert: "<<endl;
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }

    
    int curr_sum=0;
    int idx=0;
    for(int i=0;i<arr.size();i++){
        curr_sum=curr_sum+arr[i];
        while(curr_sum>=a){
            ans.push_back(i-idx+1);
            curr_sum=curr_sum-arr[idx];
            idx++;
        }
        
    }
    if(ans.empty()){
        cout<<"0";
    }else{
    sort(ans.begin(),ans.end());
    cout<<"ans is: "<<ans[0];
    }
    return 0;
}