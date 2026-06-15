#include "History.h"

History::History() : top(nullptr) {}

void History::Delete() {
    while (top) Delete_Action();
}

void History::Do_Action(std::string Action) {
    Actions* temp = new Actions{Action, top};
    top = temp;
}

void History::Delete_Action() {
    if (!top) return;
    Actions* temp = top;
    top = top->next;
    delete temp;
}

void History::Undo_Action() {
    if (!top) { std::cout << "No Action to Undo\n"; return; }
    std::cout << "Action Undone : " << top->actionDescription << "\n";
    Delete_Action();
}

History::~History() { Delete(); }