/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 3 (FINAL CODING ROUND)
 * ============================================================
 *  Language : Java
 *  Problem  : 2 – Reverse a Linked List
 * ============================================================
 *  Description:
 *    Read a linked list from input in the format:
 *      1 -> 2 -> 3 -> NULL
 *    Reverse the linked list and print the result.
 *
 *  Sample I/O:
 *    Input  : 1 -> 2 -> 3 -> NULL
 *    Output : 3 -> 2 -> 1 -> NULL
 * ============================================================
 */

import java.util.*;

class Solution {

    static class Node {
        int data;
        Node next;

        Node(int d) {
            data = d;
            next = null;
        }
    }

    static Node reverseList(Node head) {
        // Write your code here
        Node prev = null;
        Node current = head;
        Node next;

        while (current != null) {
            next = current.next;
            current.next = prev;
            prev = current;
            current = next;
        }

        return prev;
    }

    static void printList(Node head) {
        // Write your code here
        Node temp = head;
        while (temp != null) {
            System.out.print(temp.data + " -> ");
            temp = temp.next;
        }
        System.out.print("NULL");
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        String input = sc.nextLine();
        String[] parts = input.split("->");

        Node head = null;
        Node temp = null;

        for (String part : parts) {
            part = part.trim();

            if (part.equals("NULL"))
                break;

            int val = Integer.parseInt(part);
            Node newNode = new Node(val);

            if (head == null) {
                head = newNode;
                temp = newNode;
            } else {
                temp.next = newNode;
                temp = newNode;
            }
        }

        head = reverseList(head);
        printList(head);
    }
}
