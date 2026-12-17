#include <print>
#include <iostream>
#include <string>

int number_1;
int number_2;

//function declaration
int add(const int &number_1 , const int &number_2);

//main function
int main()
{


    std::print("Hello welocme in simple calculator please enter 2 numbers to add it\n");

    std::print("enter number 1");
    std::cin >> number_1;

    std::print("enter number 2");
    std::cin >> number_2;

    return 0;
}

//add numbers function
int add(const int &number_1 , const int &number_2)
{
    return number_1 + number_2;
}