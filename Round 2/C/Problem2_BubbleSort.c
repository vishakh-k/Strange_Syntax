/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 2 (DEBUG & CODE ROUND)
 * ============================================================
 *  Language : C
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

#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Enter size: ");
    scanf("%d", &n);                    // FIX: added '&' (address-of operator)

    int arr[n];                         // FIX: correct array size (0-based indexing)

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)            // FIX: start from index 0
        scanf("%d", &arr[i]);

    /* ---------- Bubble Sort (Ascending Order) ---------- */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {  // Swap if current > next (ascending)
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    /* ---------- Display Sorted Array ---------- */
    printf("Sorted array (Ascending): ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
    return 0;
}
