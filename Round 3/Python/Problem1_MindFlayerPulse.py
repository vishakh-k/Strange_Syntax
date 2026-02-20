# =============================================================
#  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
#  ROUND – 3 (FINAL CODING ROUND)
# =============================================================
#  Language : Python
#  Problem  : 1 – The Mind Flayer's Energy Pulse 2
# =============================================================
#  Description:
#    Print a star pattern where:
#      - Odd rows  → (i + 1) stars
#      - Even rows → i stars
#
#  Sample I/O:
#    Input  : 5
#    Output :
#      * *
#      * *
#      * * * *
#      * * * *
#      * * * * * *
# =============================================================

def pattern(n):
    for i in range(1, n + 1):

        if i % 2 == 1:        # Odd row
            stars = i + 1
        else:                 # Even row
            stars = i

        for _ in range(stars):
            print("*", end=" ")
        print()


if __name__ == "__main__":
    n = int(input().strip())
    pattern(n)
