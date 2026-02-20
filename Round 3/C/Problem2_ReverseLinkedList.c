/*
 * ============================================================
 *  EXCEL 5.0 – STRANGE SYNTAX (CODING EVENT)
 *  ROUND – 3 (FINAL CODING ROUND)
 * ============================================================
 *  Language : C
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

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* ---------- Node Structure ---------- */
typedef struct Node {
  int data;
  struct Node *next;
} Node;

/* ---------- Create a New Node ---------- */
Node *createNode(int data) {
  Node *newNode = (Node *)malloc(sizeof(Node));
  newNode->data = data;
  newNode->next = NULL;
  return newNode;
}

/* ---------- Reverse Linked List ---------- */
Node *reverseList(Node *head) {
  Node *prev = NULL;
  Node *curr = head;
  Node *nxt;

  while (curr != NULL) {
    nxt = curr->next;
    curr->next = prev;
    prev = curr;
    curr = nxt;
  }

  return prev;
}

/* ---------- Print Linked List ---------- */
void printList(Node *head) {
  Node *temp = head;
  while (temp != NULL) {
    printf("%d -> ", temp->data);
    temp = temp->next;
  }
  printf("NULL");
}

/* ---------- Main ---------- */
int main() {
  char input[1024];
  fgets(input, sizeof(input), stdin);

  Node *head = NULL;
  Node *temp = NULL;

  char *token = strtok(input, "->");

  while (token != NULL) {
    // Trim whitespace
    while (*token == ' ')
      token++;

    // Skip "NULL" or empty tokens
    if (strncmp(token, "NULL", 4) == 0 || *token == '\n' || *token == '\0') {
      token = strtok(NULL, "->");
      continue;
    }

    int val = atoi(token);
    Node *newNode = createNode(val);

    if (head == NULL) {
      head = newNode;
      temp = newNode;
    } else {
      temp->next = newNode;
      temp = newNode;
    }

    token = strtok(NULL, "->");
  }

  head = reverseList(head);
  printList(head);
  printf("\n");

  /* ---------- Free Memory ---------- */
  Node *curr = head;
  while (curr != NULL) {
    Node *nxt = curr->next;
    free(curr);
    curr = nxt;
  }

  return 0;
}
