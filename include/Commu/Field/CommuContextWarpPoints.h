#pragma once

#include "System/types.h"
#include "Actor/ActorManage.h"
#include "Field/Player/FieldPlayerControl.h"

class CCommuDataManager;

class CCommuPlayerManage : public CActorManage {
public:
    virtual void UpdateActors(s32 elapsedFrames) {}
    virtual CActor *CreateActor();
    virtual void UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData);
    virtual ~CCommuPlayerManage() {}
};

class CCommuPlayerControl : public CFieldPlayerControl {
public:
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual u16 GetWantedKeys(u16 keys);
    virtual u16 OnKeyPressed(CFieldContext *context, u16 keys);
    virtual s32 UpdateMovement(CFieldContext *context);
};
