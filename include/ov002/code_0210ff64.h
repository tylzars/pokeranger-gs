#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;
class CCommuDataManager;

class UnkStruct_021100d8 : public CFieldActor {
public:
    /* 7f0 */ u8 mUnk_7f0;
    /* 7f1 */ u8 mUnk_7f1;
    /* 7f2 */ u8 pad_7f2[0x2];
    /* 7f4 */ s32 mUnk_7f4;

    void func_ov002_0210ec20_inline(s32 a, s32 b) {
        mUnk_7f0 = a;
        mUnk_7f1 = b;
    }
};

class CCommuPlayerManage : public CActorManage {
public:
    virtual ~CCommuPlayerManage() {}
    virtual void func_v6(s32 a1);
    virtual CActor *func_v8();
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
