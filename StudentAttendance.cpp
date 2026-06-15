#include "StudentAttendance.h"

Student_Attendance::Student_Attendance() : front(nullptr), rear(nullptr) {}

void Student_Attendance::Del_List() {
    while (front) {
        Attendance* temp = front;
        front = front->next;
        delete temp;
    }
    rear = nullptr;
}

void Student_Attendance::enqueue(int id, std::string N) {
    Attendance* temp = new Attendance{N, id, nullptr};
    if (!front) { front = rear = temp; return; }
    rear->next = temp;
    rear = temp;
}

void Student_Attendance::Dequeue() {
    if (!front) { std::cout << "No Student Present\n"; return; }
    Attendance* temp = front;
    front = front->next;
    delete temp;
    if (!front) rear = nullptr;
}

void Student_Attendance::Display_Attendance() const {
    if (!front) { std::cout << "No Student Present\n"; return; }
    Attendance* temp = front;
    int index = 1;
    while (temp) {
        std::cout << index++ << ". " << temp->Name << " Present\n";
        temp = temp->next;
    }
}

Student_Attendance::~Student_Attendance() { Del_List(); }