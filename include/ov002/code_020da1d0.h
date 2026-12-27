#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"

class CFieldContext;
class CFieldStationedActorDataManage;
struct Unk01ff8050B;

class CFieldContextP : public CFieldContext {
public:
    virtual void *GetState(s32 a1);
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

#include "main/code_02012fcc.h"
#include "ov002/code_020f88ac.h"

inline CFieldColorFilter::~CFieldColorFilter() {}

inline CFieldContext::~CFieldContext() {
    if (mMapCollision) {
        delete mMapCollision;
        mMapCollision = 0;
    }
}

#include "ov002/code_0210132c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"

class CFieldNormalStateBase : public CFieldState {
public:
    CFieldNormalStateBase();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void DrawState();
    virtual void Leave(CFieldContext *a1);
    virtual void UpdateBeforeProc(CFieldContext *a1, s32 a2);

    /* 4 */ class CFieldPlayerControl *mPlayerControl;
};

class CFieldNormalState : public CFieldNormalStateBase {
public:
    CFieldNormalState();
    virtual void Enter(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void UpdateAfterField(CFieldContext *a1, s32 a2);
    virtual void Leave(CFieldContext *a1);

    /* 8 */ CFieldPlayerControl mOwnPlayerControl;
};
