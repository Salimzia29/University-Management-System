#include "StudentRegistration.h"

Student_registration::Student_registration() : Root(nullptr) {}

void Student_registration::Delete_Helper(Student* temp) {
    if (!temp) return;
    Delete_Helper(temp->left);
    Delete_Helper(temp->right);
    delete temp;
}

Student* Student_registration::Insert_Student_Helper(Student* temp, std::string n, int r) {
    if (!temp) return new Student(n, r);
    if (r > temp->RollNo) {
        temp->right = Insert_Student_Helper(temp->right, n, r);
    } else if (r < temp->RollNo) {
        temp->left = Insert_Student_Helper(temp->left, n, r);
    } else {
        std::cout << "Student with this Roll No Already Exists\n";
    }
    return temp;
}

Student* Student_registration::searchHelper(Student* node, int roll) const {
    if (!node || node->RollNo == roll) return node;
    if (roll < node->RollNo) return searchHelper(node->left, roll);
    return searchHelper(node->right, roll);
}

Student* Student_registration::findMin(Student* node) {
    while (node && node->left) node = node->left;
    return node;
}

Student* Student_registration::deleteHelper(Student* node, int roll, bool& success) {
    if (!node) {
        success = false;
        return nullptr;
    }
    if (roll < node->RollNo) {
        node->left = deleteHelper(node->left, roll, success);
    } else if (roll > node->RollNo) {
        node->right = deleteHelper(node->right, roll, success);
    } else {
        success = true;
        if (!node->left) {
            Student* temp = node->right;
            delete node;
            return temp;
        } else if (!node->right) {
            Student* temp = node->left;
            delete node;
            return temp;
        }
        Student* temp = findMin(node->right);
        node->Name = temp->Name;
        node->RollNo = temp->RollNo;
        node->CourseName = temp->CourseName;
        node->right = deleteHelper(node->right, temp->RollNo, success);
    }
    return node;
}

bool Student_registration::Search_helper(Student* temp, int roll) const {
    if (!temp) return false;
    if (temp->RollNo == roll) return true;
    if (temp->RollNo > roll) return Search_helper(temp->left, roll);
    return Search_helper(temp->right, roll);
}

void Student_registration::Display_Student_Helper(Student* temp) const {
    if (!temp) return;
    Display_Student_Helper(temp->left);
    std::cout << "Name: " << temp->Name << "\n";
    std::cout << "Roll # " << temp->RollNo << "\n";
    std::cout << "Course: " << (temp->CourseName.empty() ? "None" : temp->CourseName) << "\n";
    std::cout << "-----------------------\n";
    Display_Student_Helper(temp->right);
}

int Student_registration::Count_helper(Student* temp) const {
    if (!temp) return 0;
    return 1 + Count_helper(temp->left) + Count_helper(temp->right);
}

Student* Student_registration::getHead() const { return Root; }
void Student_registration::insert_Student(std::string n, int r) { Root = Insert_Student_Helper(Root, n, r); }
bool Student_registration::Search(int r) const { return Search_helper(Root, r); }

void Student_registration::Display() const {
    if (!Root) { std::cout << "No students registered.\n"; return; }
    Display_Student_Helper(Root);
}

bool Student_registration::Del_Student(int r) {
    bool success = false;
    Root = deleteHelper(Root, r, success);
    return success;
}

bool Student_registration::Find_Student(int roll) const {
    Student* target = searchHelper(Root, roll);
    if (target) {
        std::cout << "Student Found\nName: " << target->Name << "\nRoll # " << target->RollNo 
                  << "\nCourse: " << (target->CourseName.empty() ? "None" : target->CourseName) << "\n";
        return true;
    }
    std::cout << "Record Not Found\n";
    return false;
}

Student* Student_registration::directSearch(int roll) const { return searchHelper(Root, roll); }
void Student_registration::Count_Students() const { std::cout << "Total Students: " << Count_helper(Root); }
Student_registration::~Student_registration() { Delete_Helper(Root); }