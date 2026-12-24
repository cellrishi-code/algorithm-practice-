#include <iostream>
#include <string>
using namespace std;

bool luhn(string s){
    int sum = 0;
    bool doubledigit = false;

    for(int i = s.length()-1; i>0; i--){
        int digit = s[i]-'0';

     if(doubledigit){
        digit = digit*2;
     
     if(doubledigit>9){
        digit = digit-9;
     }
    }
    sum =sum+digit;
    doubledigit = !doubledigit;
}
return sum%10 ==0;
}

int main() {
    string number;
    cin >> number;

    if (luhn(number)) {
        cout << "Valid";
    } else {
        cout << "Invalid";
    }

    return 0;
}



// this is algo is used for the valaid cheaksum for the cheaking the number is credit card number of not , its just a cheak sum and also the algo
//is called mod 10 algoirihm.
