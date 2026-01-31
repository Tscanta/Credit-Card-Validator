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

    result = sumEvenNum(CardNumber) + sumOddNum(CardNumber); //Adding the even number sum and the odd number sum because idk

    if (result % 10 == 0) //if the result is divisible by 10 then it is a valid CC number
        cout << "The Credit Card Number " << CardNumber << " is valid";
    else
        cout << "The Credit Card Number " << CardNumber << " is not valid";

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
        sum += getNum((CardNumber[i] - '0') * 2); //adds it and only allows 9numbers because '0' has an ASCII value of 48
        //so when you subtract 48 from 57 you get 9
    }
    return sum;
}

int sumOddNum (const string CardNumber)
{
    int sum = 0;
    for (int i = CardNumber.size() - 1; i >= 0; i -= 2)//we only want the odd numbers
    {
        sum += (CardNumber[i] - '0'); //No need to double the value here
    }
    return sum;
}


