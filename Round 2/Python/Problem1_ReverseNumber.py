# =============================================================
#  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
#  ROUND – 2 (DEBUG & CODE ROUND)
# =============================================================
#  Language : Python
#  Problem  : 1 – Reverse a Number
# =============================================================
#  Description:
#    Read an integer from the user and print its reverse.
#
#  Sample I/O:
#    Input  : 1234
#    Output : Given number = 1234
#             Its reverse is = 4321
# =============================================================

number = int(input("Enter the number\n"))

original = number       # Store original value before modification
rev = 0

# ---------- Reverse Logic ----------
while number > 0:
    digit = number % 10         # Extract the last digit
    rev = rev * 10 + digit      # Append digit to reversed number
    number = number // 10       # Remove the last digit (integer division)

print("Given number =", original)
print("Its reverse is =", rev)
