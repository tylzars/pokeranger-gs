#pragma once

#include "types.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"

class CFieldPlayer;
struct Unkov002_02104704Z;
struct Unkov002_021244c8;

class CFieldPlayerControl : public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CFieldPlayerControl() : mUnk_08(0) {
        mUnk_40 = 0;
        mUnk_4c.mUnk_00 = 0;
        mUnk_4c.mUnk_04 = 0;
        mUnk_5c = 0;
        mUnk_60 = 0;
        mUnk_64 = 0;
        mUnk_68 = 0;
        mUnk_70 = 0;
        mUnk_74 = 0;
        mUnk_78.mUnk_00 = 0;
        mUnk_78.mUnk_04 = 0;
        mUnk_10.mUnk_0c = 0x80000000;
        mUnk_10.mUnk_04 = this;
        mUnk_10.mUnk_10 = 1;
        mUnk_24.mUnk_0c = 0x80000000;
        mUnk_24.mUnk_04 = this;
    }
    void func_ov002_02101680();
    void func_ov002_02101b8c(CFieldContext *a1);
    void func_ov002_02102c8c(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02102d74(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02102e44(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e, s32 f, s32 g);
    void func_ov002_02102f0c(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_021036ac(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02103b98(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02104334(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
    void func_ov002_0210496c(CFieldContext *a);
    void func_ov002_02104704(struct Unkov002_02104704 *a1, struct Unk020031ac *a2, s32 a3);
    void func_ov002_02104cdc(void *a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v2(CFieldContext *a1, u16 a2);
    virtual u16 func_v1(CFieldContext *a1, u16 a2);
    virtual s32 func_v9(CFieldContext *a1);

    /* 08 */ CFieldPlayer *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ CFieldTouchable mUnk_10;
    /* 24 */ CFieldButtonable mUnk_24;
    /* 38 */ Unk020031ac mUnk_38;
    /* 40 */ s32 mUnk_40;
    /* 44 */ Unk020031ac mUnk_44;
    /* 4c */ struct Unk020031ac mUnk_4c;
    /* 54 */ struct Unk020031ac mUnk_54;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ Unk020031ac mUnk_78;
};

struct Unkov002_021244c8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern struct Unkov002_021244c8 data_ov002_021244c8[];
