#include <iostream>
using namespace std;

int main()
{
    int n,best,worst,f1,res=0;

    cin >> n ;
    cin >> f1;
    best = f1;
    worst = f1;

    for(int i = 1 ; i < n ; i++){
        cin >> f1;
        if(best < f1){
            best = f1;
            res++;
        }
        if(worst > f1){
            worst = f1;
            res++;
        }
    }
    cout << res << "\n";
    return 0;
}