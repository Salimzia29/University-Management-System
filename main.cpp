#include <iostream>
#include <cstdlib>
#include "StudentRegistration.h"
#include "CourseRegistration.h"
#include "StudentAttendance.h"
#include "History.h"

class UMS {
private:
    Student_registration studentSys;
    Course_registration courseSys;
    Student_Attendance attendanceSys;
    History historySys;

public:
    UMS() {}

    void Run() {
        int choice = 0;
        while (choice != 6) {
            std::cout << "\n====================================\n";
            std::cout << "     UNIVERSITY MANAGEMENT SYSTEM    \n";
            std::cout << "====================================\n";
            std::cout << "1. Student Management Menu\n";
            std::cout << "2. Course Management Menu\n";
            std::cout << "3. Attendance Management Menu\n";
            std::cout << "4. Search Management Menu\n";
            std::cout << "5. Report Generation & Undo Operation\n";
            std::cout << "6. Exit\n";
            std::cout << "Enter Choice: ";
            
            if (!(std::cin >> choice)) {
                std::cout << "Invalid Input.\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
                continue;
            }

            switch (choice) {
                case 1: {
                    int subChoice = 0;
                    while (subChoice != 4) {
                        std::cout << "\n--- Student Management ---\n";
                        std::cout << "1. Add Student\n";
                        std::cout << "2. Delete Student\n";
                        std::cout << "3. Display Students\n";
                        std::cout << "4. Back\n";
                        std::cout << "Enter Choice: ";
                        std::cin >> subChoice;

                        if (subChoice == 1) {
                            std::string name; int roll;
                            std::cout << "Enter Name: ";
                            std::cin.ignore(); std::getline(std::cin, name);
                            std::cout << "Enter Roll No: "; std::cin >> roll;
                            studentSys.insert_Student(name, roll);
                            historySys.Do_Action("Added Student: " + name);
                        } else if (subChoice == 2) {
                            int roll;
                            std::cout << "Enter Roll No to Delete: "; std::cin >> roll;
                            if (studentSys.Del_Student(roll)) {
                                std::cout << "Student Deleted.\n";
                                historySys.Do_Action("Deleted Student ID: " + std::to_string(roll));
                            } else {
                                std::cout << "Student Not Found.\n";
                            }
                        } else if (subChoice == 3) {
                            studentSys.Display();
                        }
                    }
                    break;
                }
                case 2: {
                    int subChoice = 0;
                    while (subChoice != 5) {
                        std::cout << "\n--- Course Management ---\n";
                        std::cout << "1. Add Course\n";
                        std::cout << "2. Delete Course\n";
                        std::cout << "3. Display Courses\n";
                        std::cout << "4. Student Course Enrollment\n";
                        std::cout << "5. Back\n";
                        std::cout << "Enter Choice: ";
                        std::cin >> subChoice;

                        if (subChoice == 1) {
                            std::string name, code; int credit;
                            std::cout << "Enter Course Name: ";
                            std::cin.ignore(); std::getline(std::cin, name);
                            std::cout << "Enter Course Code: "; std::getline(std::cin, code);
                            std::cout << "Enter Credit Hours: "; std::cin >> credit;
                            courseSys.insert_Course(name, code, credit);
                            historySys.Do_Action("Added Course: " + code);
                        } else if (subChoice == 2) {
                            std::string code;
                            std::cout << "Enter Course Code to Delete: ";
                            std::cin.ignore(); std::getline(std::cin, code);
                            if (courseSys.Delete_Course(code)) {
                                std::cout << "Course Deleted.\n";
                                historySys.Do_Action("Deleted Course: " + code);
                            } else {
                                std::cout << "Course Not Found.\n";
                            }
                        } else if (subChoice == 3) {
                            courseSys.Display_Course();
                        } else if (subChoice == 4) {
                            int roll; std::string code;
                            std::cout << "Enter Student Roll No: "; std::cin >> roll;
                            std::cout << "Enter Course Code: ";
                            std::cin.ignore(); std::getline(std::cin, code);
                            courseSys.Assign_Course(studentSys, roll, code);
                        }
                    }
                    break;
                }
                case 3: {
                    int subChoice = 0;
                    while (subChoice != 4) {
                        std::cout << "\n--- Attendance Management ---\n";
                        std::cout << "1. Enqueue Attendance\n";
                        std::cout << "2. Dequeue Attendance\n";
                        std::cout << "3. Display Attendance Queue\n";
                        std::cout << "4. Back\n";
                        std::cout << "Enter Choice: ";
                        std::cin >> subChoice;

                        if (subChoice == 1) {
                            int roll;
                            std::cout << "Enter Roll No: "; std::cin >> roll;
                            Student* temp = studentSys.directSearch(roll);
                            if (temp) {
                                attendanceSys.enqueue(roll, temp->Name);
                                std::cout << temp->Name << " marked present.\n";
                            } else {
                                std::cout << "Student Mismatch.\n";
                            }
                        } else if (subChoice == 2) {
                            attendanceSys.Dequeue();
                        } else if (subChoice == 3) {
                            attendanceSys.Display_Attendance();
                        }
                    }
                    break;
                }
                case 4: {
                    int subChoice = 0;
                    std::cout << "\n--- Search Management ---\n";
                    std::cout << "1. Search Student\n";
                    std::cout << "2. Search Course\n";
                    std::cout << "Enter Choice: ";
                    std::cin >> subChoice;

                    if (subChoice == 1) {
                        int roll;
                        std::cout << "Enter Roll No: "; std::cin >> roll;
                        studentSys.Find_Student(roll);
                    } else if (subChoice == 2) {
                        std::string code;
                        std::cout << "Enter Course Code: ";
                        std::cin.ignore(); std::getline(std::cin, code);
                        courseSys.Find_Course(code);
                    }
                    break;
                }
                case 5: {
                    std::cout << "\n--- Report Generation ---\n";
                    studentSys.Count_Students();
                    std::cout << "\n\n";
                    
                    char undoAns;
                    std::cout << "Perform Undo Operation? (y/n): "; std::cin >> undoAns;
                    if (undoAns == 'y' || undoAns == 'Y') {
                        historySys.Undo_Action();
                    }
                    break;
                }
                case 6:
                    std::cout << "Exiting system...\n";
                    break;
                default:
                    std::cout << "Invalid Choice.\n";
            }
        }
    }
};

int main(int argc, const char* argv[]) {
    UMS System;
    System.Run();
    return 0;
}