#include <iostream>
#include <string>

using namespace std;
int main(){
    int t;
    cin >> t;
    for(int i = 0; i < t; i++){
        string s;
        cin >> s;
        int longi = s.length();
        if (longi <= 10){
            cout << s;
        }
        else{
        cout << s[0] << longi-2 << s[longi-1];
        }
    }
}
