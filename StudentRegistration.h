#ifndef STUDENTREGISTRATION_H
#define STUDENTREGISTRATION_H

#include <iostream>
#include <string>
#include "Structure.h"

class Student_registration {
private:
    Student* Root;
    
    void Delete_Helper(Student* temp);
    Student* Insert_Student_Helper(Student* temp, std::string n, int r);
    Student* searchHelper(Student* node, int roll) const;
    Student* findMin(Student* node);
    Student* deleteHelper(Student* node, int roll, bool& success);
    bool Search_helper(Student* temp, int roll) const;
    void Display_Student_Helper(Student* temp) const;
    int Count_helper(Student* temp) const;
    
public:
    Student_registration();
    
    Student_registration& operator=(const Student_registration& c) = delete;
    Student_registration(const Student_registration& c) = delete;
    
    Student* getHead() const;
    void insert_Student(std::string n, int r);
    bool Search(int r) const;
    void Display() const;
    bool Del_Student(int r);
    bool Find_Student(int roll) const;
    Student* directSearch(int roll) const;
    void Count_Students() const;
    
    ~Student_registration();
};

#endif //STUDENTREGISTRATION_H