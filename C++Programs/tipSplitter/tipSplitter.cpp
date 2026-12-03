#include <iostream> 

using namespace std;

double tipCalc(double B, double T, double P){
    double totalWithTip = 0;
    double tipAmount = 0;
    double tipPerPerson = 0;
    tipAmount = B * (T / 100);
    totalWithTip = B + tipAmount;
    tipPerPerson = totalWithTip / P;
    return tipPerPerson;
}


int main(){
    cout << "Enter the bill amount $";
        double amount = 0;
    cin >> amount;
    cout << "Enter the percentage amount you'd like to tip ";
        double tip = 0;
    cin >> tip;
    cout << "Enter the amount of people who will be paying this bill ";
        double people = 0;
    cin >> people;
     if (people <= 0){
        cout << "Error, trying to walk your tab???";
        return 1;
    }
    else if (people == 1){
        cout << "For a " << amount << " dollar tab, with a tip of " << tip << " percent, Split between " << people << " person" << endl;
        cout << "The total will be " << tipCalc(amount,tip,people) << endl;
    }
    else{
        cout << "For a " << amount << " dollar tab, with a tip of " << tip << " percent, Split between " << people << " people" << endl;
        cout << "Each person owes " << tipCalc(amount,tip,people) << endl;
    }
}
