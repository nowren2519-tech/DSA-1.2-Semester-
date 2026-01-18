#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int>&nums, int target){// & means reference of the original array
  for(int i=0; i<nums.size(); i++){
    for(int j=i+1; j<nums.size(); j++){
      if(nums[i]+nums[j]== target){
        return{i,j};
      }
    }
  }
  return {};
}

int main(){
  vector<int>nums = {2,6,7,8,5};
  int target = 15;

  vector<int>result = twoSum(nums, target);
  cout << "[" << result[0] << ", " << result[1] << "]";// here result[0] and result[1] mean index 
    return 0;
}
