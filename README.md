# Country List Manager (Singly & Circular Linked List in C)

A C program that manages and organizes country names using **Singly Linked Lists** and **Sorted Circular Linked Lists** with dynamic memory allocation (`malloc` and `free`).

## 🚀 Features
- **Dynamic Insertion:** Continuously reads country names from the user until `'exit'` is entered and appends them to a singly linked list.
- **Duplicate Removal:** Removes repeated country entries in-place while properly freeing unused memory nodes.
- **Alphabetical Circular Sorting:** Transfers unique entries into a sorted circular linked list in alphabetical order.
- **Circular Wrap-Around Traversal:** Starts from a user-specified country and displays all remaining countries in alphabetical circular order.

## 🛠️ How to Compile & Run
```bash
gcc circular_linked_list_countries.c -o countries
./countries
