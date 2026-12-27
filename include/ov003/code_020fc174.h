#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d00c0_ov003.h"

struct CapturePokemonParam;

class CCaptureCheckReleaseState;
struct CG2DCell;
class CCaptureContext;
struct CaptureCommuNotice;
struct Unkov003_020fd260;

class CCaptureCheckReleaseState : public CCaptureState {
public:
    CCaptureCheckReleaseState();
    ~CCaptureCheckReleaseState() {}
    s32 ProcMain(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, u8 *a4);
    s32 func_ov003_020fc6b8(CCaptureContext *a1);
    s32 func_ov003_020fc9fc();
    virtual void Init(CCaptureContext *a1);
    virtual void Proc(CCaptureContext *a1, s32 a2);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *a1);

    /* 08 */ struct LoadedMessageFile *mUnk_08;
    /* 0c */ struct LoadedMessageFile *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ CActorManage mUnk_1c;
    /* 30 */ CActor *mUnk_30;
    /* 34 */ CActor *mUnk_34;
    /* 38 */ struct CapturePokemonParam *mUnk_38;
    /* 3c */ struct PokeParam *mUnk_3c;
};

class CCaptureIntrusionState : public CCaptureState {
public:
    CCaptureIntrusionState();
    struct Unkov003_020fd260 *func_ov003_020fcc84();
    void func_ov003_020fcd44(s32 a1);
    s32 func_ov003_020fcd54(CCaptureContext *a1, s32 a2, class CCaptureCommandManage *a3, u8 *a4);
    virtual void Init(CCaptureContext *a1);
    virtual void Proc(CCaptureContext *a1, s32 a2);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *a1);
    s32 func_ov003_020fd49c(class CCaptureContext *a1);
    s32 func_ov003_020fd4e0(class CCaptureContext *a1);

    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unkov003_020fd260 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020fd260 {
    void func_ov003_020fd454();
    Unkov003_020fd260();

    /* 00 */ s32 mUnk_00;
    /* 04 */ struct CaptureCommuNotice *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct CG2DCell *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

extern u8 data_ov003_0211c504[];

void func_ov003_020fcbec(CCaptureIntrusionState *a0);
