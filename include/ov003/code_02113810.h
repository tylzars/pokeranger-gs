#pragma once

#include "types.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov002/code_020d6408_types.h"

class UnkStruct_02113da0;

struct Unk020a1e78;
class CSkyUpperFreeMap;
class CCaptureActorDataManage;

class CSkyUpperEventFlight : public CSkyUpperFreeFlight {
public:
    CSkyUpperEventFlight();
    virtual ~CSkyUpperEventFlight();
    virtual s32 LoadScreen();
    virtual s32 UpdateScreen();
};

class CSkyEnemyObject;
struct Unkov003_0210de04B;
