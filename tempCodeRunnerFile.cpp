#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s="Aakash Sharma";
    int i=0;
    string ans="";
    while(i<s.size()){
        string temp="";
        while(s[i]!=' '&& i!=s.size()-1){
            temp+=s[i];
            i++;
        }
        reverse(temp.begin(),temp.end());
        ans+=temp;

        if(s[i]==' ' && i<s.size() ){
            ans+=" ";
            i++;
        }
    }
    cout<<ans;
    return 0;
}