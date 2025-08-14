#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void reverseArray(int n,vector<int>& nums) {
int l = 0,r = n-1;
while(l < r) {
swap(nums[l],nums[r]);
l++;
r--;
}
}
int main() {
int t;
cout << "Enter number of testcases:" << endl;
cin >> t;
while(t>0) {
int n;
cout << "Enter the size of your array:" << endl;
cin >> n;
vector<int> arr(n);
cout << "Enter the elements of your array:" << endl;
for(int i = 0;i < n;i++) {
cout << "Enter element " << i+1 << " of your array" << endl;
cin >> arr[i];
}
cout << "Here are the elements of your array after reversal:-";
reverseArray(n,arr);
for(int i:arr) cout << i << " ";
cout << endl;
t--;
}
return 0;
}
