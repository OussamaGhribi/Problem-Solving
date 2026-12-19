#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n,cnt=1,curr = 1;
    cin >> n;
    
    vector<int> arr(n);
    
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    
    for(int i = 0 ; i < n-1 ; i++){
        if(arr[i] <= arr[i+1]){
            curr++;
            cnt = max(cnt,curr);
        }else{
            curr=1;
        }
    }
    
    cout << cnt ;

	return 0;
}