#pragma once
#ifndef CHANGECOLORACTION_H
#define CHANGECOLORACTION_H

#include "Action.h"

class ChangeColorAction : public Action {
public:
    ChangeColorAction(ApplicationManager* pApp);
    virtual void ReadActionParameters();
    virtual void Execute();
};

#endif
