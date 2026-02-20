/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 2 (DEBUG & CODE ROUND)
 * ============================================================
 *  Language : Java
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

import java.util.Scanner;

public class Problem1_ReverseNumber {
    public static void main(String[] args) {

        int number, original, rev = 0, digit;
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter the number");
        number = sc.nextInt();          // FIX: added parentheses '()' for method call

        original = number;              // Store original number before modification

        /* ---------- Reverse Logic ---------- */
        while (number > 0) {
            digit = number % 10;        // Extract the last digit
            rev = rev * 10 + digit;     // Append digit to reversed number
            number = number / 10;       // Remove the last digit
        }

        System.out.println("Given number = " + original);
        System.out.println("Its reverse is = " + rev);

        sc.close();
    }
}
