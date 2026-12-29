#pragma once

#include "types.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021018e4.h"

class SkyAreaMessage;

class CSkyUpperEventFlight : public CSkyUpperFreeFlight {
public:
    CSkyUpperEventFlight();
    virtual ~CSkyUpperEventFlight();
    virtual s32 LoadScreen();
    virtual s32 UpdateScreen();
};

class CSkyEnemyObject;
