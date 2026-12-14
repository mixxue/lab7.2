#include<iostream>

using namespace std;

int main(){
    int password;
    int count = 0;       
    bool good = false;   

    cout << "Create a password: ";
    cin >> password;

    for(int i = 0; i < 9; i++){
        if(password % 10 == 7){
            count++;
        }else{
            if(count == 3) good = true;
            count = 0;
        }
        password /= 10;
    }
    if(count == 3) good = true;   

    if(good) cout << "Good password.";
    else cout << "Bad password.";

    return 0;
}