#include<iostream>

using namespace std;

int main(){
    string s;
    cout << "Create a password: ";
    cin >> s;
    int index = 0;
    int chk = -1;
    while (index + 2 < s.size()) {
        if (s[index] == s[index + 1] && s[index] == s[index + 2] && s[index] == '7' ) {
            if (chk == 1) {
                cout << "Bad password.";
                return 0;
            }
            else {
                chk = 1;
            }
        }
        index ++ ;
    }
    if (chk == -1) {
        cout << "Bad password.";
        return 0;
    }
    cout << "Good password.";

  return 0;
}