#include <stdio.h>

int main(){

    //blah blah blah a reusable varieble for a value.
    //               Behaves as if it were the value it contains
    
    float gpa = 2.5;
    float price = 19.99;
    float temperature = 47.6;

    printf("Your gpa is %f\n", gpa);
    printf("The price is $%.2f\n", price);
    printf("The temperature is %.1f degrees Fahrenheit\n", temperature);

    return 0;
}