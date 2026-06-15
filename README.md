# University Management System (UMS)

A modular, console-based University Management System implemented in modern C++. This system utilizes core Data Structures and Algorithms (DSA) to efficiently manage students, courses, attendance, and system actions.

## 🚀 Features & Architecture

The system is split into distinct managers, each leveraging a specialized data structure optimized for its operations:

* **Student Management (Binary Search Tree - BST):** Efficient $O(\log n)$ average-time complexity for inserting, deleting, and searching student profiles by Roll Number.
* **Course Management (Singly Linked List):** Handles dynamic course registration, course updates, and cross-references student enrollment.
* **Attendance Tracking (Queue):** Implements a First-In, First-Out (FIFO) queue layout to log present students in the order they arrive.
* **Action History & Log (Stack):** Implements a Last-In, First-Out (LIFO) stack interface to track system modifications and support single-step Undo operations.

---

## 📂 Project Structure

```text
├── Structures.h              # Unified definition of all data nodes (Structs)
├── StudentRegistration.h     # Interface for the BST Student manager
├── StudentRegistration.cpp   # Implementation of the BST Student manager
├── CourseRegistration.h      # Interface for the Linked List Course manager
├── CourseRegistration.cpp    # Implementation of the Linked List Course manager
├── StudentAttendance.h       # Interface for the FIFO Attendance Queue
├── StudentAttendance.cpp     # Implementation of the FIFO Attendance Queue
├── History.h                 # Interface for the LIFO Action History Stack
├── History.cpp               # Implementation of the LIFO Action History Stack
└── main.cpp                  # Main application loop and console UI engine# University-Management-System
