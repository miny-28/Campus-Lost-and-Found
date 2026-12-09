# Campus Lost and Found System

## 1. Project Overview

Campus Lost and Found is a C++ program that helps manage found items inside a university.

Users can add, search, update, delete, and display found items. Students can also submit claims to get their items back. The system allows users to view pending claims and approve or reject them.

## 2. Project Objectives

- Make it easier to manage found items.
- Help students search for their lost items.
- Allow students to submit claims.
- Practice using Data Structures in C++.
- Use searching and sorting algorithms.
- Check user input and prevent invalid actions.

## 3. Main Features

### Found Items
- Add a new item.
- Display all items.
- Search for an item by its tag.
- Update item information.
- Delete an item.
- Prevent duplicate item tags.
- Check the item's status.

### Search and Sorting
- Search for items by name.
- Search for items by category.
- Sort items by tag.
- Sort items by name.
- Display items using BST Inorder and Preorder traversal.

### Claims
- Submit a claim for an item.
- Display pending claims.
- Approve or reject the first pending claim.
- Prevent duplicate claim IDs.
- Prevent deleting an item that has a pending claim.
- Change the item's status to `Claimed` when a claim is approved.

### Recent Claims
- Store processed claims.
- Display recent claims, with the latest claim shown first.

## 4. Data Structures Used

The project uses four main Data Structures:

| Data Structure | How It Is Used |
|---|---|
| Linked List | Stores and manages found items. |
| Binary Search Tree (BST) | Stores items by tag and supports searching by tag. |
| Queue | Stores pending claims and processes them in the order they were submitted. |
| Stack | Stores recently processed claims. |

These Data Structures are implemented manually in C++.

## 5. Algorithms

- Linear Search: Searches for items by name or category.
- Bubble Sort: Sorts items by tag or name.
- BST Search: Finds an item using its tag.
- BST Traversal: Displays items using Inorder and Preorder traversal.

## 6. Technologies Used

- Programming Language: C++
- Compiler: G++
- Code Editor: Visual Studio Code (recommended)
- Version Control: Git and GitHub

## 7. Project Structure


Campus-Lost-and-Found/
|
+-- src/
|   +-- main/
|   |   +-- main.cpp
|   +-- BST/
|   |   +-- BST.H
|   |   +-- BST.cpp
|   +-- Linked List/
|   |   +-- FoundItem.h
|   |   +-- FoundItemLinkedList.h
|   |   +-- FoundItemLinkedList.cpp
|   +-- queue/
|   |   +-- ClaimQueue.h
|   |   +-- ClaimQueue.cpp
|   +-- stack/
|   |   +-- RecentClaimsStack.h
|   |   +-- RecentClaimsStack.cpp
|   +-- search-sort/
|   |   +-- SearchSort.h
|   |   +-- SearchSort.cpp
|   +-- Claim.h
|
+-- tests/
|   +-- TestCases.md
|
+-- Screenshots/
|   +-- test cases/
|
+-- README.md


## 8. Requirements

To compile and run the project, you need:

- A C++ compiler such as G++.
- A terminal.
- On Windows, Ubuntu through WSL can be used to run the compile and run commands below.

To check if G++ is installed, run:

g++ --version


## 9. How to Compile and Run

Open a terminal in the main project folder, the folder that contains `src`.

### Compile

Run this command:


g++ -g -Isrc src/main/main.cpp src/BST/BST.cpp "src/Linked List/FoundItemLinkedList.cpp" src/queue/ClaimQueue.cpp src/search-sort/SearchSort.cpp src/stack/RecentClaimsStack.cpp -o main


### Run

On Linux or in the Ubuntu terminal on Windows (WSL), run:

./main


No separate run script or pre-built executable is needed. The compile command creates the program from the source files.

## 10. How to Use the System

Run the program and choose an option from the main menu.



===== Campus Lost and Found =====
1. Add Item
2. Delete Item
3. Search Item
4. Update Item
5. Display Items
6. Display Items Sorted by Tag (BST Inorder)
7. Display Items in BST Preorder (Root-Left-Right)
8. Search By Name
9. Search By Category
10. Sort By Tag
11. Sort By Name
12. Submit Claim
13. Display Claims
14. Process Claim
15. Recent Claims
16. Exit

Follow the instructions shown by the program after choosing an option.

## 11. Testing

The project was tested with different cases, including normal actions, invalid input, and empty data.

The tests cover:

- Adding, updating, searching, and deleting items.
- Trying to add duplicate tags.
- Searching for items that do not exist.
- Sorting items by tag and name.
- Displaying items using BST traversal.
- Submitting, approving, and rejecting claims.
- Trying to submit duplicate claim IDs.
- Preventing deletion of items with pending claims.
- Checking empty lists and pending claims.

The full test cases are in `tests/TestCases.md`. Test screenshots are in `Screenshots/test cases/`.

## 12. Limitations

- The program uses a text-based menu.
- Items and claims are kept in memory while the program is running.
- Data is not saved after the program is closed.

## 13. Team Members

200076802 | Fatma Alzahra mostafe hassan mohamed Elbahrawy
200078242 | Malak mohamed elhosiny mohamed abdelhafez atlam
200080352 | malak essam saeed abdo
200080510 | mohamed ahmed abdelrazek baiomy mohamed omran
200080949 | omar waleed abdelmonaem essa youssef
200082611 | jane mohamed ahmed mohamed fadi 
## 14. Course Information

- Course: CS212 – Data Structures
- University: Misr University for Science and Technology (MUST)
- Faculty: Faculty of Technology and Information
