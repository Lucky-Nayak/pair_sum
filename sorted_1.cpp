#include<iostream>
#include<vector>
using namespace std;

int main (){
    vector<int>nums ={1,3,4,7,9,10};
    int target =19;

    for ( int i=0; i<nums.size()-1;i++){
        for (int j=i+1 ; j<nums.size();j++){

            if(nums[i]+nums[j] == target){
                cout << nums[i] <<" "<< nums[j];
                 
            }

        }
    }

}