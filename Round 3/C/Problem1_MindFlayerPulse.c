/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 3 (FINAL CODING ROUND)
 * ============================================================
 *  Language : C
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

#include <stdio.h>

void pattern(int n) {
  if (n <= 0)
    return; // No output for non-positive n

  for (int i = 1; i <= n; i++) {
    int stars;

    if (i % 2 == 1) // Odd row
      stars = i + 1;
    else // Even row
      stars = i;

    for (int j = 0; j < stars; j++) {
      printf("* ");
    }
    printf("\n");
  }
}

int main() {
  int n;
  scanf("%d", &n);
  pattern(n);
  return 0;
}
