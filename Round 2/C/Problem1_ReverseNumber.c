/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 2 (DEBUG & CODE ROUND)
 * ============================================================
 *  Language : C
 *  Problem  : 1 – Reverse a Number
 * ============================================================
 *  Description:
 *    Read an integer from the user and print its reverse.
 *
 *  Sample I/O:
 *    Input  : 1234
 *    Output : Given number = 1234
 *             Its reverse is = 4321
 * ============================================================
 */

#include <stdio.h>

int main() {
    int number, original, rev = 0, digit;

    printf("Enter the number\n");
    scanf("%d", &number);           // FIX: added '&' (address-of operator)

    original = number;              // Store original value before modification

    /* ---------- Reverse Logic ---------- */
    while (number > 0) {
        digit = number % 10;        // Extract the last digit
        rev = rev * 10 + digit;     // Append digit to reversed number
        number = number / 10;       // Remove the last digit
    }

    printf("Given number = %d\n", original);
    printf("Its reverse is = %d\n", rev);

    return 0;
}
