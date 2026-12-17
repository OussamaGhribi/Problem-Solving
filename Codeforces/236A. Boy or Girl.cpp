#include <iostream>
#include <string>
using namespace std;

int main()
{
    string res="",ch="",s="";
    cin >> s ;
    
    for(char c : s){
        bool check = false;
        for(char c1 : ch){
            if(c == c1){
                check = true;
                break;
            }
        }
        if(!check){
            ch.push_back(c);
        }
    }

    if(ch.size()%2 == 0){
        res = "CHAT WITH HER!";
    }else{
        res = "IGNORE HIM!";
    }
    
    cout << res << "\n";
    return 0;
}