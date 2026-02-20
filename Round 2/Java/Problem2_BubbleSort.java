/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 2 (DEBUG & CODE ROUND)
 * ============================================================
 *  Language : Java
 *  Problem  : 2 – Bubble Sort (Ascending Order)
 * ============================================================
 *  Description:
 *    Read an array of integers from the user and sort them
 *    in ascending order using Bubble Sort.
 *
 *  Sample I/O:
 *    Input  : Size = 5, Elements = 5 3 8 1 2
 *    Output : Sorted array: 1 2 3 5 8
 * ============================================================
 */

import java.util.Scanner;

public class Problem2_BubbleSort {
    public static void main(String[] args) {

        int n, i, j, temp;
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter size: ");
        n = sc.nextInt();

        int arr[] = new int[n];         // FIX: correct array size

        System.out.println("Enter elements:");
        for (i = 0; i < n; i++)         // FIX: start from index 0
            arr[i] = sc.nextInt();

        /* ---------- Bubble Sort (Ascending Order) ---------- */
        for (i = 0; i < n - 1; i++) {
            for (j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {   // FIX: ascending condition (swap if current > next)
                    temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }

        /* ---------- Display Sorted Array ---------- */
        System.out.print("Sorted array (Ascending): ");
        for (i = 0; i < n; i++)
            System.out.print(arr[i] + " ");

        System.out.println();
        sc.close();
    }
}
