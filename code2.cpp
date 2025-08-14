#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void solve(int n) {
for(int i = n;i > 0;i--) {
for(int j = 1;j <= i;j++) cout << "*";
cout << endl;
}
}
int main() {
int t;
cout << "Enter number of testcases:" << endl;
cin >> t;
while(t > 0) {
cout << "Enter the height of the right angled triangle:" << endl;
int n;
cin >> n;
solve(n);
t--;
}
return 0;
}
