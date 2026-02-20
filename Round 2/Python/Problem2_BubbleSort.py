# =============================================================
#  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
#  ROUND – 2 (DEBUG & CODE ROUND)
# =============================================================
#  Language : Python
#  Problem  : 2 – Bubble Sort (Ascending Order)
# =============================================================
#  Description:
#    Read an array of integers from the user and sort them
#    in ascending order using Bubble Sort.
#
#  Sample I/O:
#    Input  : Size = 5, Elements = 5 3 8 1 2
#    Output : Sorted array: 1 2 3 5 8
# =============================================================

n = int(input("Enter size: "))

arr = []

print("Enter elements:")
for i in range(n):                  # FIX: 0-based indexing using range(n)
    arr.append(int(input()))

# ---------- Bubble Sort (Ascending Order) ----------
for i in range(n - 1):
    for j in range(n - i - 1):
        if arr[j] > arr[j + 1]:     # FIX: ascending condition (swap if current > next)
            # Correct Swap
            temp = arr[j]
            arr[j] = arr[j + 1]
            arr[j + 1] = temp

# ---------- Display Sorted Array ----------
print("Sorted array (Ascending):")
for i in range(n):
    print(arr[i], end=" ")

print()  # Newline at end
