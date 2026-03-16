#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    int letter = 0, spaces = 0, digits = 0, others = 0;
    cout<<"please enter a line of characters:"<<endl;
    getline(cin, s);
    for (int i = 0; s[i] != '\0'; i++) {
        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')){
            letter++;
        }
        else if (s[i] == ' '){
            spaces++;
        }
        else if (s[i] >= '0' && s[i] <= '9') {
            digits++;
        }
        else {
            others++;
        }
    }
    cout<<"English letters="<<letter<<endl;
    cout<<"spaces="<<spaces<<endl;
    cout<<"digits="<<digits<<endl;
    cout<<"other characters="<<others<<endl;
    return 0;
}