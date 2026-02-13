// Here is a demo of the utility functions.
// PLEASE DO NOT INCLUDE THIS FILE IN YOUR SUBMISSION!
#include "calc_utility.h"

int main() {
    print_number(string2number("23.923475")); putchar('\n');
    print_number(string2number("23.923485")); putchar('\n');
    print_number(string2number("23.0")); putchar('\n');
    print_number(string2number("23.00001")); putchar('\n');
    print_number(string2number("23.00005")); putchar('\n');
    print_number(string2number("-23.923475")); putchar('\n');
    print_number(string2number("-23.923485")); putchar('\n');
    print_number(string2number("-23.0")); putchar('\n');
    print_number(string2number("-23.00001")); putchar('\n');
    print_number(string2number("0")); putchar('\n');
    print_number(string2number("0.000005")); putchar('\n');
    print_number(string2number("0.000004")); putchar('\n');
    print_number(string2number("-0.000005")); putchar('\n');
    print_number(string2number("-0.000004")); putchar('\n');
}
