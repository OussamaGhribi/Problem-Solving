#include <iostream>
using namespace std;

int main()
{
    int a,k;
    cin >> a;
    cin >> k;
    while(k != 0 && a != 0){
        if(a % 10 == 0){
            a = a / 10;
        }else{
            a -= 1;
        }
        k--;
    }
    cout << a;
    
    return 0;
}