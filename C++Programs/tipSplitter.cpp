#include <iostream> 

using namespace std;

double tipCalc(double B, double T, double P){
    double totalWithTip = 0;
    double tipAmount = 0;
    double tipPerPerson = 0;
    tipAmount = B * (T / 100);
    totalWithTip = B + tipAmount;
    tipPerPerson = tipAmount / P;
    return tipPerPerson;
}


int main(){
    cout << "Enter the bill amount $";
        double amount = 0;
    cin >> amount;
    cout << "Enter the percentage amount you'd like to tip ";
        double tip = 0;
    cin >> tip;
    cout << "Enter the amount of people who will be paying this bill";
        double people = 0;
    cin >> people;

    cout << "For a " << amount << " dollar tab, with a tip of " << tip << "percent, Split between " << people << " people" << endl;
    cout << " The total will be " << tipCalc(amount,tip,people);
}
