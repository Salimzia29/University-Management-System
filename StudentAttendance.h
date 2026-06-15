#ifndef STUDENTATTENDANCE_H
#define STUDENTATTENDANCE_H

#include <iostream>
#include <string>
#include "Structure.h"

class Student_Attendance {
private:
    Attendance* front;
    Attendance* rear;
    void Del_List();

public:
    Student_Attendance();
    
    Student_Attendance& operator=(const Student_Attendance& c) = delete;
    Student_Attendance(const Student_Attendance& c) = delete;
    
    void enqueue(int id, std::string N);
    void Dequeue();
    void Display_Attendance() const;
    
    ~Student_Attendance();
};

#endif //STUDENTATTENDANCE_H