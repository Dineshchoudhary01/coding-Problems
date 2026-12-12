#include<bits/stdc++.h>
using namespace std;
int main()
{
  vector<int> nums = {1,0,1,2};
  int n = nums.size();
  int count = 1;
  int longest  = 1;
  for(int i=1; i<n; i++){
    if(nums[i] == nums[i-1]){
        continue;
    }

    if(nums[i] - nums[i-1] == 1){
        count++;
    }else{
        count = 1;
    }

    longest = max(longest,count);
  }
  
  cout << count;


   return 0;
}