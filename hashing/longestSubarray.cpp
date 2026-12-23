#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1,2,3};
    int k = 3;
    int n = nums.size();
    int count = 0;
      if(n == 1){
        cout << 1 << endl;

      }
    for(int i=0; i<n; i++){
        int sum  = 0;
        for(int j=i; j<n; j++){
            sum += nums[j];
            if(sum == k){
                count++;
            }
        }
    }
    cout<< count << endl;
     
   return 0;
}