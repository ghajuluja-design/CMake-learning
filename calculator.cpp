\\combining c++ source code with cmake build configuration

#include <iostream>

using namespace std;

int add(int num1, int num2)
{
    return (num1 + num2);
}

int subtract(int num1, int num2)
{
    return (num1 - num2);
}

int multiply(int num1, int num2) 
{
    return (num1 * num2);
}
int divide(int num1, int num2)
{
    return (num1 / num2);

}

int main() 
{
    int firstnum ,secondnum;
    cout<<"enter first number and second number"<<endl;
    cin>>firstnum>>secondnum<<endl;

    cout << "First Number: " << firstnum << endl;
    cout << "Second Number: " << secondnum << endl;

    cout << "\nSum: " << add(firstnum, secondnum);
    cout << "\nSubtraction: " << subtract(firstnum, secondnum);
    cout << "\nMultiplication: " << multiply(firstnum, secondnum);
    if (secondnum!=0)
    {
        cout << "\nDivision: " << divide(firstnum, secondnum);
    }
    else
    {
        cout << "\n Cannot divide by zero!";
    }


    cout << endl;

    return 0;
}
