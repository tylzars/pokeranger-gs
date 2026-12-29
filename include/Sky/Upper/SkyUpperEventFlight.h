#pragma once

#include "System/types.h"
#include "Sky/Upper/SkyUpperFreeFlight.h"
#include "Sky/SkyColorFilter.h"

class SkyAreaMessage;

class CSkyUpperEventFlight : public CSkyUpperFreeFlight {
public:
    CSkyUpperEventFlight();
    virtual ~CSkyUpperEventFlight();
    virtual s32 LoadScreen();
    virtual s32 UpdateScreen();
};

class CSkyEnemyObject;
