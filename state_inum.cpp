
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
#include <string>
#include<windows.h>
using namespace std;

enum state{Locked,Unlocked};
enum sit { Coin,Push };
void func(state a, sit b) {
    
    if (a == Locked && b == Coin) {
        a = Unlocked;
        cout<<"оплата прошла "<<endl;

    }
    else if (a == Locked && b == Push) {
        a = Locked;
        cout << "неудачная попытка" << endl;
    }
    else if (a == Unlocked && b == Push) {
        a = Locked;
        cout << "попытка не оплатить" << endl;
    }
else  if(a==Unlocked&&b==Coin) {
        a = Unlocked;
        cout << "вежливость" << endl;
    }
}







int main() {
    sit b;
    state a;
    setlocale(LC_ALL, ".UTF-8");
    int sob[2][2];
    for (int i = 0;i < 2; i++) {
        for (int j = 0;j < 2;j++) {
            a = static_cast<state>(i);
            b = static_cast<sit>(j);
            func(a, b);
        }

    }

    
        
        
    
   

























    return 0;
}