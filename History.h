#ifndef HISTORY_H
#define HISTORY_H

#include <iostream>
#include <string>
#include "Structure.h"

class History {
private:
    Actions* top;
    void Delete();

public:
    History();
    
    History& operator=(const History& c) = delete;
    History(const History& c) = delete;
    
    void Do_Action(std::string Action);
    void Delete_Action();
    void Undo_Action();
    
    ~History();
};

#endif //HISTORY_H