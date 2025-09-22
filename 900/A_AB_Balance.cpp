#include <iostream>
#include<string>
using namespace std;

int abCount(string s){
    int l = s.length();
    int count=0;
    for(int i=0;i<l-1;i++){
        if(s[i]=='a' && s[i+1]=='b'){
            count++;
        }
    }
    return count;
}

int baCount(string s){
    int l = s.length();
    int count=0;
    for(int i=0;i<l-1;i++){
        if(s[i]=='b' && s[i+1]=='a'){
            count++;
        }
    }
    return count;
}

void solve() {
    string s;
    cin>>s;
    int l=s.length();
    if(s[0] == s[l-1]){
        cout<<s<<"\n";
        return;
    }
    int ab=abCount(s);
    int ba=baCount(s);
    if(ab>ba){
        if(s[0]=='a'){
            s[0]='b';
        }
        else{
            s[l-1]='b';
        }
        cout<<s<<"\n";
        return;
    }
    if(s[0]=='b'){
            s[0]='a';
    }
    else{
        s[l-1]='a';
    }
    cout<<s<<"\n";
    return;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}