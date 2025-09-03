// To accept a number and display whether the number is prime or not
// if number is equal to 0 and less than 0 invalid input

#include <iostream>
using namespace std;

int main()
{
    int num;
    bool isPrime = true;

    cout << "Enter a positive integer: ";
    cin >> num;

    if (num < 0)
    {
        cout << "Please enter a positive integer." << endl;
    }
    else if (num == 0 || num == 1)
    {
        cout << num << " is not a prime number." << endl;
    }
    else
    {
        for (int i = 2; i <= num/2; i++)
        {
            if (num % i == 0)
            {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
        {
            cout << num << " is a prime number." << endl;
        }
        else
        {
            cout << num << " is not a prime number." << endl;
        }
    }

    return 0;
}
