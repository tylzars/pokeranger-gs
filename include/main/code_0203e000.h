#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"

class IDrawableListener;
struct Unk02010668;

class CFieldCaptureLine : public CDrawable {
public:
    CFieldCaptureLine() : mUnk_c08(0), mUnk_c10(0x400000), mUnk_c14(0x3ff) {
        mUnk_04 = 0x7fffffff;
    }
    virtual ~CFieldCaptureLine();
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_0203eac0();
    void func_0203ead4(struct Unk02010668 *a1);
    s32 func_0203eb9c(s32 a1, s32 a2);
    void func_0203f0f0(s32 a1, s32 a2);
    s32 func_0203eadc(s32 a1, s32 a2);
    s32 func_0203f0bc(struct Unk020031ac *a1);
    void func_0203ed2c();

    /* 00c */ Unk020031ac mUnk_0c[255];
    /* 804 */ u8 pad_804[0x4];
    /* 808 */ s32 mUnk_808[256];
    /* c08 */ u32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c18 */ u8 pad_c18[0x8];
    /* c20 */ struct Unk02010668 *mUnk_c20;
    /* c24 */ s32 mUnk_c24;
};

extern CFieldCaptureLine data_020b6d20;
