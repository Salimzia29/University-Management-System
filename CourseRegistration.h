#ifndef COURSEREGISTRATION_H
#define COURSEREGISTRATION_H

#include <iostream>
#include <string>
#include "Structure.h"
#include "StudentRegistration.h"

class Course_registration {
private:
    Course* C_Head;
    void Del_Course();

public:
    Course_registration();
    
    Course_registration& operator=(const Course_registration& c) = delete;
    Course_registration(const Course_registration& c) = delete;
    
    void insert_Course(std::string name, std::string code, int credit);
    void Display_Course() const;
    bool Delete_Course(std::string code);
    bool Find_Course(std::string code) const;
    bool Assign_Course(const Student_registration& system, int roll, std::string code);
    
    ~Course_registration();
};

#endif