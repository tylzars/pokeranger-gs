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
    virtual void *func_v14(s32 a1);
};

class CFieldEventActorManage : public CActorManage {
public:
    virtual ~CFieldEventActorManage() {}
    virtual CActor *func_v8();
    class CFieldActor *AddActor(CActor *actor, s32 isOwned) {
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
void func_ov002_020dabcc(IFieldSystemEventListener **a0, s32 a1, void *a2);

extern struct Unk020031ac data_ov002_02120b8c[10];
extern struct Unk020031ac data_ov002_02120bdc[13];
extern struct Unk020031ac *data_ov002_02120b84[2];

#include "main/code_02012fcc.h"
#include "ov002/code_020f88ac.h"

inline CFieldColorFilter::~CFieldColorFilter() {}

inline CFieldContext::~CFieldContext() {
    if (mUnk_1df4) {
        delete mUnk_1df4;
        mUnk_1df4 = 0;
    }
}

#include "ov002/code_0210132c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"

class CFieldNormalStateBase : public CFieldState {
public:
    CFieldNormalStateBase();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
    virtual void func_v5(CFieldContext *a1, s32 a2);

    /* 4 */ class CFieldPlayerControl *mPlayerControl;
};

class CFieldNormalState : public CFieldNormalStateBase {
public:
    CFieldNormalState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v2(CFieldContext *a1, s32 a2);
    virtual void func_v4(CFieldContext *a1);

    /* 8 */ CFieldPlayerControl mOwnPlayerControl;
};
