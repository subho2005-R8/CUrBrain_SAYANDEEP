#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
// book budget
bool budget(vector<int>arr,int n, int a){
    int i=0;int j= arr.size()-1;
    while(i<j){
        if((arr[i]+arr[j])>a ) j--;
        else if((arr[i] + arr[j]) <a) i++;
        else return true;
    }
    return false;
}
int main(){
    int n ;
    cout<<"enter array size: ";
    cin>>n;
    vector<int>arr(n);
    cout<<"enter sorted price list: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"enter target budget: ";
    int a;
    cin>>a;
   cout<<boolalpha<<budget(arr,n,a);
   return 0;
}