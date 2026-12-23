#include<bits/stdc++.h>
using namespace std;
int main()
{

     vector<int> arr = {2,4,1,3,5};
     int n= arr.size();

     vector<int> prefix(n);
     prefix[0] = arr[0];

     for(int i=1; i<n; i++){
        prefix[i] = prefix[i-1] + arr[i];
     }

     for(auto ch: prefix){
        cout << ch << endl;
     }
   return 0;
}