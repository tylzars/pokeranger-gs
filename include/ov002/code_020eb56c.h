#pragma once

#include "types.h"

class CActorManage;
class CFieldPartyNpcManage;

class CFieldActor;

class IFieldCollisionListener {
public:
    virtual void func_v0(CFieldActor *a1, s32 a2) {}
};

