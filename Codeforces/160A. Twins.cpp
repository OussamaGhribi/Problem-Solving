#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n,s=0,s1 = 0, cnt = 0;
    cin >> n;
    
    vector<int> arr(n);
    
   for (int i = 0; i < n; i++) {
        cin >> arr[i];
        s += arr[i]; 
    }
    
    sort(arr.begin(),arr.end(),greater<int>());
    
    for(int i = 0 ; i < n ; i++){
        s1 += arr[i];
        cnt++;
        if(s - s1 < s1){
            break;
        }
    }
    
    cout << cnt ;
    
    return 0;
}