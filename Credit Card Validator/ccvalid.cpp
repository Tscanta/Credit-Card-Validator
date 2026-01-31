#include <iostream>
using namespace std;

int getNum(const int NUMBER);
int sumEvenNum (const string CardNumber);
int sumOddNum (const string CardNumber);

int main()
{
    string CardNumber;
    int result = 0;

    cout << "Enter a credit card number: ";
    cin >> CardNumber;

    result = sumEvenNum(CardNumber) + sumOddNum(CardNumber);

    if (result % 10 == 0)
        cout << "The Credit Card Number is valid";
    else
        cout << "The Credit Card Number is not valid";

    return 0;
}

int getNum(const int NUMBER)
{
    return NUMBER % 10 + (NUMBER/10 % 10); //So what this basically does is it splits the double digit numbers
    //For example; 18 --> 1+8 --> 9
}

int sumEvenNum (const string CardNumber)
{
    int sum = 0;
    for (int i = CardNumber.size() - 2; i >= 0; i -= 2)//we only want the even numbers
    {
        sum += getNum((CardNumber[i] - '0') * 2);
    }
    return sum;
}

int sumOddNum (const string CardNumber)
{
    int sum = 0;
    for (int i = CardNumber.size() - 1; i >= 0; i -= 2)//we only want the even numbers
    {
        sum += (CardNumber[i] - '0');
    }
    return sum;
}


