#ifndef STRUCTURES_H
#define STRUCTURES_H

#include <string>


struct Student {
    std::string Name;
    int RollNo;
    std::string CourseName;
    Student* left;
    Student* right;
    
    Student(std::string n, int r) 
        : Name(n), RollNo(r), CourseName(""), left(nullptr), right(nullptr) {}
};


struct Course {
    std::string Name;
    std::string Code;
    int Credit;
    Course* next;
};

struct Attendance {
    std::string Name;
    int RollNo;
    Attendance* next;
};


struct Actions {
    std::string actionDescription;
    Actions* next;
};

#endif // STRUCTURES_H