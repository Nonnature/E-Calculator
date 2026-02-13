/* Utility functions for the expanded calculator problem.
 * You may either include this file in your submission, or copy useful
 * functions into your own files. Even if you are familiar with C, we
 * still strongly recommend you to use [print_number] function to output
 * a floating-point number to ensure your program rounds results in the
 * same way as our reference solution. Note that rounding to 5 decimal
 * places only occurs when outputting results, and please do not add
 * additional rounding to expression evaluation.

To use this file, put it in the same directory of hwcalc.y, and add
    #include "calc_utility.h"
to the %{ %} block in hwcalc.l or hwcalc.y.
For example, your hwcalc.y file might look like

%{
#include <stdio.h>
#include "calc_utility.h"

int yylex();
void yyerror(const char *) { puts("syntax error"); ... }
%}

%union {double val; ... };

...

*/

#ifndef CALC_UTILITY_H
#define CALC_UTILITY_H

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Convert a null-terminated string to a number.
static double string2number(const char *s) {
    return atof(s);
}

// Determine whether a number is close enough to zero.
static int is_zero(double x) {
    return fabs(x) < 1e-6;
}

// Print a number to stdout.
static void print_number(double x) {
    char buf[32];
    if(fabs(x) < 5e-6)
        printf("0.0");
    else {
        if(x < 0.0) {
            putchar('-');
            x = -x;
        }
        int n = sprintf(buf, "%.5f", x+1e-9);
        while(buf[--n] == '0');
        if(buf[n]=='.') ++n;
        buf[n+1] = '\0';
        printf("%s", buf);
    }
}

#endif
