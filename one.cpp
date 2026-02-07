#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Aakash is computer science engineer";
    int count=0;
    string ans="";
    for(int i=0; i<s.size(); i++){
        string temp="";
        while(s[i]!=' ' && i<s.size()){
            temp+=s[i];
            i++;
        }
        if(count%2==0){
            reverse(temp.begin(),temp.end());
        }
        ans+=temp;
        count++;
        if(s[i]==' ' && i<s.size()){
            ans+=' ';
        }

    }
    
    cout << ans;
    return 0;
}