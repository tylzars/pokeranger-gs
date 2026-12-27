#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
class CCommuDataManager;

class CCommuPlayerManage : public CActorManage {
public:
    virtual ~CCommuPlayerManage() {}
    virtual void UpdateActors(s32 a1);
    virtual CActor *CreateActor();
    virtual void UpdateCommu(s32 a1, CCommuDataManager *a2);
};

class CCommuPlayerControl : public CFieldPlayerControl {
public:
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 GetWantedKeys(u16 a1);
    virtual u16 OnKeyPressed(CFieldContext *a1, u16 a2);
    virtual s32 UpdateMovement(CFieldContext *a1);
};
