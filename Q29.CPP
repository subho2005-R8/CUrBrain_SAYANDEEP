#include <iostream>
#include <vector>
using namespace std;
bool valid_string(string target,string stream){
    int s= target.size();
    int g= stream.size();
    if (s==0) return true;
    if(s>g) return false;
    int i =0,j=0;
   while(i<s && j<g){
    if(target[i] == stream[j]){ i++; };
    j++;
   }
    return (i == s);

}
int main(){
    
    string x;
    cout<<endl<<"enter stream : ";
    getline(cin,x);
    string y;
    cout<<endl<<"enter target : ";
    getline(cin,y);
    
   cout<<boolalpha<<valid_string(y,x);
   return 0;
}