#include <iostream>
using namespace std;

//FUNCTIONS
double add(double a, double b){
    double result = a + b;
    return result;
}
double sub(double a, double b){
    double result = a - b;
    return result;
}
double mult(double a, double b){
    double result = a * b;
    return result;
}
double divi(double a, double b){
    double result = a / b;
    return result;
}

//MAIN
int main(){
    double inOne, inTwo;
    char sign;
    string signal;
    double history[5];
    int index = 0;
    double result = 0;
    
    while(true){
        cout << "Type anything to start calculating or type quit to exit" << endl;
        cin >> signal;
        if(signal == "quit"){
            break;
        }
        else{
            cout << "Number: " << endl;
            cin >> inOne;
            cout << "Sign: " << endl;
            cin >> sign;
            cout << "Number: " << endl;
            cin >> inTwo;
            
            switch(sign){
                case '+':
                    result = add(inOne, inTwo);
                    cout << "Result: " << result << endl;
                    break;
                case '-':
                    result = sub(inOne, inTwo);
                    cout << "Result: " << result << endl;
                    break;
                case '*':
                    result = mult(inOne, inTwo);
                    cout << "Result: " << result << endl;
                    break;
                case '/':
                    if(inTwo == 0){
                        cout << "Invalid Input" << endl;
                    }
                    else{
                        result = divi(inOne, inTwo);
                        cout << "Result: " << result << endl;
                    }
                    break;
            }
            if(!(sign == '/' && inTwo == 0)){
                history[index % 5] = result;
                index++;
            }
        }
    }
    for(
    return 0;
}

