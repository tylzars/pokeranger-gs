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
    virtual void UpdateActors(s32 elapsedFrames);
    virtual CActor *CreateActor();
    virtual void UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData);
};

class CCommuPlayerControl : public CFieldPlayerControl {
public:
    virtual s32 OnTouchPressed(CFieldContext *context, s32 a2, s32 a3);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 a2, s32 a3);
    virtual u16 GetWantedKeys(u16 keys);
    virtual u16 OnKeyPressed(CFieldContext *context, u16 keys);
    virtual s32 UpdateMovement(CFieldContext *context);
};
