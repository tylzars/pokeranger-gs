#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"

struct Unk02001fa4;
struct Unk0200e470A;
struct Unk020a1e78;
class UnkStruct_02052d68;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020f6224;

struct Unk0200e470A {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02001fa4 mUnk_1c;
};

class UnkStruct_020dbab8 : public UnkStruct_02120e4c, public UnkStruct_02120ef0 {
public:
    void func_ov002_020d3c7c(s32 a1);
    void func_ov002_020dc53c();
    void func_ov002_020dc604(s32 a1);
    s32 func_ov002_020dc6d4(UnkStruct_020d3fe4 *a1);
    s32 func_ov002_020dcaa0(UnkStruct_020d3fe4 *a1);
    s32 func_ov002_020dcee0(UnkStruct_020d3fe4 *a1);
    s32 func_ov002_020dd3bc();
    void func_ov002_020dd518(s32 a1);
    void func_ov002_020dd59c(UnkStruct_020d3fe4 *a1);
    void func_ov002_020dd878();
    void func_ov002_020dda8c();
    void func_ov002_020de014();
    void func_ov002_020de528();
    void func_ov002_020de5fc();
    void func_ov002_020de71c();
    void func_ov002_020de7f0();
    s32 func_ov002_020de99c(UnkStruct_020103f4 *a1);
    s32 func_ov002_020de9e8();
    void func_ov002_020dea04();
    s32 func_ov002_020dea6c(UnkStruct_020103f4 *a1);
    void func_ov002_020dece0(s32 a1);
    void func_ov002_020dedd4(s32 a1);
    void func_ov002_020defd4(UnkStruct_020d3fe4 *a1);
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);
    virtual void func_v0(s32 a1, s32 a2);
    virtual ~UnkStruct_020dbab8();
    void func_ov002_020dbcd4_inline(s32 *a) {
        mUnk_7b0.mUnk_0c = a[0];
        mUnk_7b0.mUnk_10 = a[1];
        mUnk_7b0.mUnk_04 = a[0];
        mUnk_7b0.mUnk_08 = a[1];
        mUnk_7b0.mUnk_04 += 0x1000;
        mUnk_7b0.mUnk_80 = a[0];
        mUnk_7b0.mUnk_84 = a[1];
        mUnk_7b0.mUnk_88 = a[0];
        mUnk_7b0.mUnk_8c = a[1];
        mUnk_7b0.mUnk_7c = 1;
        if (mUnk_7b0.mUnk_28 != 0) {
            mUnk_7b0.mUnk_28->func_v6();
            mUnk_7b0.mUnk_28->func_v9(a[0], a[1]);
        }
        for (s32 i = 0; i < 17; i++) {
            if (mUnk_7b0.mUnk_2c[i] != 0) {
                mUnk_7b0.mUnk_2c[i]->func_v6();
                mUnk_7b0.mUnk_2c[i]->func_v9(a[0], a[1]);
            }
        }
    }

    /* 0008 */ struct Unkov002_020f6224 mUnk_08;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ s32 mUnk_5c;
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ s32 mUnk_64;
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x8];
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ UnkStruct_020f97d4 *mUnk_78[8];
    /* 0098 */ s32 mUnk_98[129];
    /* 029c */ UnkStruct_020f97d4 *mUnk_29c[8];
    /* 02bc */ s32 mUnk_2bc;
    /* 02c0 */ s32 mUnk_2c0;
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 mUnk_2c8;
    /* 02cc */ s32 mUnk_2cc;
    /* 02d0 */ s32 mUnk_2d0;
    /* 02d4 */ s32 mUnk_2d4;
    /* 02d8 */ s32 mUnk_2d8;
    /* 02dc */ s32 mUnk_2dc;
    /* 02e0 */ u8 pad_2e0[0x4];
    /* 02e4 */ u8 mUnk_2e4[0x6c];
    /* 0350 */ s32 mUnk_350;
    /* 0354 */ u8 pad_354[0x8];
    /* 035c */ s32 mUnk_35c;
    /* 0360 */ s32 mUnk_360;
    /* 0364 */ s32 mUnk_364;
    /* 0368 */ u8 pad_368[0x20c];
    /* 0574 */ s32 mUnk_574;
    /* 0578 */ s32 mUnk_578;
    /* 057c */ s32 mUnk_57c;
    /* 0580 */ s32 mUnk_580;
    /* 0584 */ u8 pad_584[0x224];
    /* 07a8 */ UnkStruct_020103f4 *mUnk_7a8;
    /* 07ac */ UnkStruct_020f97d4 *mUnk_7ac;
    /* 07b0 */ UnkStruct_021209c0 mUnk_7b0;
    /* 085c */ UnkStruct_02052d68 mUnk_85c;
    /* 0c68 */ u8 pad_c68[0x1c54];
    /* 28bc */ struct Unk0200e470A mUnk_28bc;
};
class UnkStruct_ov002_020dbab8 {
public:
    UnkStruct_ov002_020dbab8();
    ~UnkStruct_ov002_020dbab8();
    /* 0 */ u8 pad_00[0x78];
};
