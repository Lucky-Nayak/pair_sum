#include<iostream>
#include<vector>
using namespace std;

int main (){

    vector<int>nums ={1,3,4,7,9,10};
    
    vector<int>ans;
    int target =19;
    int n = nums.size();
    int i=0,j=n-1;

    while(i<j){
    int pairsum = nums[i]+nums[j];

        if(pairsum<target){
        i++; }
    
        else if (pairsum>target){
        j--;}
    
        else if (pairsum==target){
        ans.push_back(i);
        ans.push_back(j);
        }
      
}
  cout<<ans();

}
