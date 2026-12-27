#pragma once

#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"
#include "main/code_0204f000.h"
#include "ov002/code_020d6408_types.h"
#include "main/script_player.h"

struct Unkov023_020d63d4Y;
struct Unk020031ac;

class CDoubleScreenActor : public CActor {
public:
    CDoubleScreenActor() : mUnk_1d4(1), mUnk_1d8(0), mUnk_1dc(0) {}
    virtual void func_v2(s32 a1);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ struct Unk020031ac mUnk_1e4;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
};

class CDoubleScreenObject : public CDoubleScreenActor {
public:
    CDoubleScreenObject();
    void func_ov025_020d18c8();
    void func_ov025_020d1a34();
    void func_ov025_020d1ad0();
    void func_ov025_020d1d78();
    void func_ov025_020d1e00();
    void func_ov025_020d1e8c();
    virtual ~CDoubleScreenObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void StartMoveBySpeed(struct Unk020031ac *a1, s32 a2);
    void func_ov025_020d17a8();
    void func_ov025_020d1d0c(s32 a1, s32 a2);
    void func_ov025_020d1d50(s32 a1, s32 a2);
    void func_ov025_020d1dd4(s32 a1, s32 a2);
    void func_ov025_020d1e60(s32 a1, s32 a2);
    void func_ov025_020d1bf4(Unk020031ac *a1, s32 a2, s32 a3);
    void func_ov025_020d1f4c(s32 a1);

    /* 200 */ CActorIcon mUnk_200;
    /* 5d8 */ s32 mUnk_5d8;
    /* 5dc */ s32 mUnk_5dc;
    /* 5e0 */ u16 mUnk_5e0;
    /* 5e2 */ u16 mUnk_5e2;
    /* 5e4 */ class ScriptRunner mUnk_5e4;
    /* 608 */ u8 mUnk_608[0x200];
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 mUnk_810;
    /* 814 */ s32 mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s16 mUnk_828;
    /* 82a */ s16 mUnk_82a;
    /* 82c */ s16 mUnk_82c;
    /* 82e */ s16 mUnk_82e;
};

struct BgLayerScroll {
    /* 00 */ s32 mX;
    /* 04 */ s32 mY;
    /* 08 */ s32 mSpeedX;
    /* 0c */ s32 mSpeedY;
    /* 10 */ s32 mStartSpeedX;
    /* 14 */ s32 mStartSpeedY;
    /* 18 */ s32 mEndSpeedX;
    /* 1c */ s32 mEndSpeedY;
    /* 20 */ s32 mBlendFrame;
    /* 24 */ s32 mBlendFrameCount;
    /* 28 */ BOOL mIsScrolling;
};

struct Unkov025_020d1fc8 {
    Unkov025_020d1fc8();
    ~Unkov025_020d1fc8();
    void func_ov025_020d1ff0();
    void func_ov025_020d2028();
    void func_ov025_020d205c();
    void func_ov025_020d2060();
    void func_ov025_020d2168();
    void func_ov025_020d21f8(s32 a1, s32 a2, s32 a3);
    void func_ov025_020d2454(s32 a1, s32 a2, s32 a3);
    void func_ov025_020d2470(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 func_ov025_020d24b4(const struct Unkov023_020d63d4Y *a1, s32 a2, s32 a3);

    /* 00 */ struct BgLayerScroll mLayers[4];
    /* b0 */ s32 mUnk_b0;
};

struct Unkov025_020d25f8 : public TScriptPlayerData<0x80> {
    Unkov025_020d25f8();
    ~Unkov025_020d25f8();
    void func_ov025_020d2570();
    void func_ov025_020d257c();
    void func_ov025_020d25c8(s8 *a1);
    s32 func_ov025_020d25f8();
    /* 258 */ u8 pad_258[0x10];
};

void func_ov025_020d253c(void *a0, s32 a1);
