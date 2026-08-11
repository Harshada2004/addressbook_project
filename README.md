# Address Book Using C

## 📌 Overview

*Address Book is a C-based application used to store and manage contact information. The project provides basic **CRUD operations** such as adding, searching, editing, deleting, and displaying contacts.

The project demonstrates the practical use of **structures, arrays, pointers, strings, functions, and file handling in C.

## ✨ Features

* Add a new contact
* Search for a contact
* Edit existing contact details
* Delete a contact
* Display all contacts
* Store contact information
* Validate contact details
* Save and retrieve contacts using file handling

## 🛠️ Technologies Used

* **Language:** C
* **Concepts:** Structures, Arrays, Pointers, Strings, Functions
* **File Handling:** File I/O
* **Compiler:** GCC
* **Platform:** Linux / Windows

## 📂 Project Structure

```text
AddressBook/
│
├── main.c
├── contact.c
├── contact.h
├── file.c
├── file.h
├── types.h
└── README.md
```

## ⚙️ Operations

### 1. Add Contact

Allows the user to add a new contact by entering details such as:

* Name
* Phone number
* Email address

### 2. Search Contact

Searches for a contact using the available contact information.

### 3. Edit Contact

Allows the user to modify the details of an existing contact.

### 4. Delete Contact

Removes a selected contact from the address book.

### 5. Display Contacts

Displays all the contacts currently stored in the address book.

## 🔄 Working

```text
                Address Book
                      │
        ┌─────────────┼─────────────┐
        ↓             ↓             ↓
      Add           Search        Display
        │             │             │
        └─────────────┼─────────────┘
                      ↓
                   Edit/Delete
                      │
                      ↓
                Save Contacts
```

## ▶️ Compilation

Compile the project using GCC:

```bash
gcc *.c -o addressbook
```

## 🚀 Execution

```bash
./addressbook
```

## 💻 Sample Menu

```text
========== Address Book ==========

1. Add Contact
2. Search Contact
3. Edit Contact
4. Delete Contact
5. Display Contacts
6. Save Contacts
7. Exit

Enter your choice:
```

## 🧠 Concepts Learned

* Structures in C
* Arrays
* Pointers
* Strings and string manipulation
* Functions
* Modular programming
* File handling
* Input validation
* Searching and updating records
* Dynamic data management

## 🎯 Learning Outcomes

* Developed a menu-driven C application.
* Implemented CRUD operations.
* Gained practical experience with structures and pointers.
* Learned how to organize a C project using multiple source and header files.
* Implemented persistent data storage using file handling.
* Improved debugging and problem-solving skills.

## 🔮 Future Enhancements

* Dynamic memory allocation for unlimited contacts
* Sorting contacts alphabetically
* Advanced search options
* Password protection
* Improved input validation
* Graphical user interface
* Import/export contacts

## 👩‍💻 Author

**Harshada Wani**

### Project

**Address Book Using C**

A practical C programming project demonstrating **structures, pointers, file handling, CRUD operations, and modular programming.
