#include <iostream>
#include <string>
#include <sstream>
#include <cctype>

using namespace std;

class Calculator{
public:
    Calculator(){
        cout<<"Calculator initialized!"<<endl;
    }
    double sum(double a, double b){
        return a + b;
    }
    double subtract(double a, double b){
        return a - b;
    }
    double multiply(double a, double b){
        return a * b; 
    }
    double divide(double a, double b){
        if (b != 0){
            return a / b;
        } 
        else{
            cout<<"Error: Division by zero!"<<endl;
            return 0;
        }
    }
};

int main(void){
    Calculator *calc = new Calculator();
    string input;

    cout << "Enter an expression (e.g. 2+3, -4.5*2, 10.5/-3): ";
    cin >> input;

    double a = 0, b = 0;
    char op = 0;
    string num1, num2;

    bool parsingFirst = true;
    for (size_t i = 0; i < input.size(); ++i) {
        char c = input[i];

        // 🔹 判斷運算子
        if ((c == '+' || c == '-' || c == '*' || c == '/') && !(i == 0 || (input[i-1] == '+' || input[i-1] == '-' || input[i-1] == '*' || input[i-1] == '/'))) {
            op = c;
            parsingFirst = false;
        } 
        else {
            // 🔹 分配到對應的數字字串
            if (parsingFirst) num1 += c;
            else num2 += c;
        }
    }

    // 🔹 轉成 double
    stringstream ss1(num1), ss2(num2);
    ss1 >> a;
    ss2 >> b;

    double result = 0.0;

    switch (op) {
        case '+': result = calc->sum(a, b); break;
        case '-': result = calc->subtract(a, b); break;
        case '*': result = calc->multiply(a, b); break;
        case '/': result = calc->divide(a, b); break;
        default:
            cout << "Invalid or missing operator!" << endl;
            delete calc;
            return 0;
    }

    cout << "Result: " << result << endl;

    delete calc;
    return 0;

}