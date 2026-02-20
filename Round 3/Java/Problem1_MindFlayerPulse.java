/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 3 (FINAL CODING ROUND)
 * ============================================================
 *  Language : Java
 *  Problem  : 1 – The Mind Flayer's Energy Pulse 2
 * ============================================================
 *  Description:
 *    Print a star pattern where:
 *      - Odd rows  → (i + 1) stars
 *      - Even rows → i stars
 *
 *  Sample I/O:
 *    Input  : 5
 *    Output :
 *      * *
 *      * *
 *      * * * *
 *      * * * *
 *      * * * * * *
 * ============================================================
 */

import java.io.*;
import java.util.*;

class Solution {

    static void pattern(int n) {
        for (int i = 1; i <= n; i++) {
            int stars;

            if (i % 2 == 1)
                stars = i + 1;
            else
                stars = i;

            for (int j = 0; j < stars; j++) {
                System.out.print("* ");
            }

            System.out.println();
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        pattern(n);
    }
}
