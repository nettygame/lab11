// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include<iostream>
#include<string>
#include <cstdlib>
using namespace std;
int main(){
    
    srand(static_cast<unsigned int>(time(nullptr)))
    int rng = rand()%9;
    cout << "Press Enter 3 times to reveal your future.";
    for (int i = 1; i <= 3; i++) {
        cin.get();
    }
    if(rng==0){
        cout << "You will get A in this 261102.";
    }
    if(rng==1){
        cout << "You will get B+ in this 261102.";
    }
    if(rng==2){
        cout << "You will get B in this 261102.";
    }
    if(rng==3){
        cout << "You will get C+ in this 261102.";
    }
    if(rng==4){
        cout << "You will get C in this 261102.";
    }
    if(rng==5){
        cout << "You will get D+ in this 261102.";
    }
    if(rng==6){
        cout << "You will get D in this 261102.";
    }
    if(rng==7){
        cout << "You will get F in this 261102.";
    }
    if(rng==8){
        cout << "You will get W in this 261102.";
    }
}
