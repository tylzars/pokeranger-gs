#pragma once

#include "types.h"

class CActorManage;
class CFieldPartyNpcManage;

class CFieldActor;

class IFieldCollisionListener {
public:
    virtual void func_v0(CFieldActor *a1, s32 a2);
};

s32 func_ov002_020eb56c(CActorManage *a0, struct Unk020031ac *a1);
s32 func_ov002_020eb80c(CFieldPartyNpcManage *a0, s32 a1);
s32 func_ov002_020eb8e0(CActorManage *a0);
s32 func_ov002_020eb958(CActorManage *a0);
void func_ov002_020ebef0(CFieldActor *a0, s8 *a1);
