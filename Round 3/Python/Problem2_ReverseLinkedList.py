# =============================================================
#  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
#  ROUND – 3 (FINAL CODING ROUND)
# =============================================================
#  Language : Python
#  Problem  : 2 – Reverse a Linked List
# =============================================================
#  Description:
#    Read a linked list from input in the format:
#      1 -> 2 -> 3 -> NULL
#    Reverse the linked list and print the result.
#
#  Sample I/O:
#    Input  : 1 -> 2 -> 3 -> NULL
#    Output : 3 -> 2 -> 1 -> NULL
# =============================================================


class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


def reverseList(head):
    prev = None
    curr = head

    while curr:
        nxt = curr.next
        curr.next = prev
        prev = curr
        curr = nxt

    return prev


def printList(head):
    temp = head
    while temp:
        print(f"{temp.data} -> ", end="")
        temp = temp.next
    print("NULL")


# --------- Input Handling ----------
line = input().strip()

# Split using '->'
parts = [p.strip() for p in line.split("->")]

head = None
temp = None

for part in parts:
    if part == "NULL" or part == "":
        continue

    value = int(part)
    newNode = Node(value)

    if head is None:
        head = newNode
        temp = newNode
    else:
        temp.next = newNode
        temp = newNode

# Reverse and print
head = reverseList(head)
printList(head)
