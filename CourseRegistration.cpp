#include "CourseRegistration.h"

Course_registration::Course_registration() : C_Head(nullptr) {}

void Course_registration::Del_Course() {
    while (C_Head) {
        Course* temp = C_Head;
        C_Head = C_Head->next;
        delete temp;
    }
}

void Course_registration::insert_Course(std::string name, std::string code, int credit) {
    Course* temp = new Course{name, code, credit, nullptr};
    if (!C_Head) { C_Head = temp; return; }
    Course* Curr = C_Head;
    while (Curr->next) Curr = Curr->next;
    Curr->next = temp;
}

void Course_registration::Display_Course() const {
    if (!C_Head) { std::cout << "No courses registered.\n"; return; }
    Course* temp = C_Head;
    while (temp) {
        std::cout << "Course Name: " << temp->Name << "\nCode # " << temp->Code 
                  << "\nCredit Hour # " << temp->Credit << "\n-----------------------\n";
        temp = temp->next;
    }
}

bool Course_registration::Delete_Course(std::string code) {
    if (!C_Head) return false;
    if (C_Head->Code == code) {
        Course* temp = C_Head; C_Head = C_Head->next; delete temp; return true;
    }
    Course* Curr = C_Head;
    while (Curr->next && Curr->next->Code != code) Curr = Curr->next;
    if (!Curr->next) return false;
    Course* Target = Curr->next;
    Curr->next = Target->next;
    delete Target;
    return true;
}

bool Course_registration::Find_Course(std::string code) const {
    if (!C_Head) { std::cout << "No records available\n"; return false; }
    Course* temp = C_Head;
    while (temp) {
        if (temp->Code == code) {
            std::cout << "Course Name: " << temp->Name << "\nCode # " << temp->Code 
                      << "\nCredit Hour # " << temp->Credit << "\n";
            return true;
        }
        temp = temp->next;
    }
    std::cout << "Course Not Found\n";
    return false;
}

bool Course_registration::Assign_Course(const Student_registration& system, int roll, std::string code) {
    Student* temp = system.directSearch(roll);
    if (!temp) { std::cout << "Student Not Found\n"; return false; }
    Course* temporary = C_Head;
    while (temporary && temporary->Code != code) temporary = temporary->next;
    if (!temporary) { std::cout << "Course Not Found\n"; return false; }
    
    temp->CourseName = temporary->Name;
    std::cout << temp->Name << " Assigned to Course " << temp->CourseName << "\n";
    return true;
}

Course_registration::~Course_registration() { Del_Course(); }