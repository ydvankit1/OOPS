#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class is_vowel{
           string s;
public:
      void ans()
      {
        cout << "string: ";
        cin >> s;
      }
      int check(){
        for(int i=0;i<s.length();i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u' || s[i]=='A' || s[i]=='E' || s[i]=='I' || s[i]=='O' || s[i]=='U' ){
                return s[i]-'a';
                break;
            }
        }
        return -1;
      }
};

int main(){
     is_vowel v;
     v.ans();
    cout << "ans: " << v.check() << endl;
    return 0;
}