#include <iostream>
#include <vector>
#include <algorithm>
#include<unordered_set>
#include <cmath>
using namespace std;
// drone path fixed
unordered_set<char>set={'N','S','E','W'};
bool valid_path(string &s){
    int left=0;
    int right= s.length()-1;
    while(left<right){
        while(left<right && set.find(s[left])== set.end()) left++; // bekar gulo left thke suru hole sei gulo bad jabe 
        while(left<right && set.find(s[right])== set.end()) right--; // bekar gulo right theke beriye jbe
        if(s[left]!= s[right]) return false;
        left ++;
        right--;

    }
    return true;
}
int main(){
    cout<<"enter drone path: ";
    string s;
    getline(cin,s);
    cout<<boolalpha<<valid_path(s);
    return 0;
}