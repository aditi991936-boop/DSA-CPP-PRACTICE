#include<iostream>
#include<vector>
using namespace std;
vector<int> twoSum( vector<int>nums , int target){
  for(int i= 0;i<nums.size() ;i++){
     for( int j= i+1 ;j<nums.size() ;j++){
       if( nums [i] + nums[j] == target){
         return{i ,j};
     } 
  }
}
  return{};
}
int main(){
  vector<int> nums ={2,7,11,9};
   int target = 9;
  vector<int> ans = twoSum(nums ,target);
  cout<<"["<<ans[0] << + <<ans[1]<<"]";
  int sum = nums[ans[0]]+ nums[ans[1]];
  cout<<"sum" <<:<sum;
  
  return 0;
}
  
  
