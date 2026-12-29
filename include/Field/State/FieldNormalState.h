#pragma once

#include "Field/Map/FieldMapCollision.h"
#include "System/unk_plain_types.h"
#include "Field/FieldContext.h"
#include "Graphics/LargeBmpMap.h"

class CFieldContext;
class CFieldContextP : public CFieldContext {
public:
    virtual void *GetState(s32 stateId);
};

class CFieldEventActorManage : public CActorManage {
public:
    virtual ~CFieldEventActorManage() {}
    virtual CActor *CreateActor();
    class CFieldActor *AddActor(CActor *actor, BOOL isOwned) {
        return (class CFieldActor *) CActorManage::AddActor(actor, isOwned);
    }
    class CFieldActor *GetActor(u32 slot) {
        return (class CFieldActor *) CActorManage::GetActor(slot);
    }
    class CFieldActor *FindActor(s32 actorId) {
        return (class CFieldActor *) CActorManage::FindActor(actorId);
    }
};

class IFieldSystemEventListener;
void ReportFieldEvent(IFieldSystemEventListener **listenerSlot, s32 event, void *source);

extern struct Vec2 gCommuStationedFiles[10];
extern struct Vec2 gFieldStationedFiles[13];
extern struct Vec2 *gStationedFileTables[2];

inline CFieldColorFilter::~CFieldColorFilter() {}

inline CFieldContext::~CFieldContext() {
    if (mMapCollision) {
        delete mMapCollision;
        mMapCollision = 0;
    }
}

#include "Field/Player/FieldPlayerControl.h"

class CFieldNormalStateBase : public CFieldState {
public:
    CFieldNormalStateBase();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void DrawState();
    virtual void Leave(CFieldContext *context);
    virtual void UpdateBeforeProc(CFieldContext *context, s32 frameStep);

    /* 4 */ class CFieldPlayerControl *mPlayerControl;
};

class CFieldNormalState : public CFieldNormalStateBase {
public:
    CFieldNormalState();
    virtual void Enter(CFieldContext *context);
    virtual void Proc(CFieldContext *context, s32 frameStep);
    virtual void UpdateAfterField(CFieldContext *context, s32 frameStep);
    virtual void Leave(CFieldContext *context);

    /* 8 */ CFieldPlayerControl mOwnPlayerControl;
};
