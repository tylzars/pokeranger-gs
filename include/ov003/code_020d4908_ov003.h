#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"
#include "main/code_020596a0.h"

class IDrawableListener;
struct Unkov003_020d4d38;
struct Unkov003_020d4d38B_2;
struct Unk0205b1f8;
struct Unkov003_020d4d38B;
struct Unkov003_020d52bc;

class CCaptureParticle : public CDrawable {
public:
    CCaptureParticle()
        : mUnk_14(0), mUnk_18(0), mUnk_1c(0), mUnk_20(0), mUnk_24(0x1000), mUnk_28(0x1000), mUnk_2c(0x7fff) {}
    virtual ~CCaptureParticle() {}
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v4();
    virtual void func_v5();

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
};

struct UnkStruct_020d4908 {
    UnkStruct_020d4908();
    ~UnkStruct_020d4908();

    /* 0000 */ struct UnkStruct_0205aec4 mUnk_00[3];
    /* 117c */ CActor mUnk_117c;
    /* 1350 */ CActor mUnk_1350;
    /* 1524 */ u16 mUnk_1524;
    /* 1526 */ u8 pad_1526[0x2];
    /* 1528 */ s32 mUnk_1528;
    /* 152c */ s32 mUnk_152c;
    /* 1530 */ u16 mUnk_1530;
};

struct UnkStruct_020d5304 {
    UnkStruct_020d5304();
    ~UnkStruct_020d5304();
    void func_ov003_020d5604();
    void func_ov003_020d5610();
    void func_ov003_020d56f4(s32 a1);
    void func_ov003_020d5830();
    void func_ov003_020d5860(s32 a1);

    /* 000 */ CActor mUnk_00;
    /* 1d4 */ CActor mUnk_1d4;
    /* 3a8 */ UnkStruct_0205aec4 mUnk_3a8;
    /* 97c */ u16 mUnk_97c;
    /* 97e */ u8 mUnk_97e;
    /* 97f */ u8 mUnk_97f;
    /* 980 */ u8 mUnk_980;
    /* 981 */ u8 pad_981[0x3];
};

struct Unkov003_020d4fc0 {
    /* 000 */ s32 mUnk_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x1];
    /* 029 */ u8 mUnk_29;
};

extern s32 data_ov003_0211abac[];

void func_ov003_020d4908(struct Unk0205b1f8 *a0, s32 a1);
void func_ov003_020d4cd4(struct Unk0205b1f8 *a0);
struct Unkov003_020d4d38B_2 *func_ov003_020d4d38(struct Unkov003_020d4d38 *a0, s32 a1, s32 a2);
void func_ov003_020d4e48(struct Unk0205b1f8 *a0, s32 a1);
void func_ov003_020d4e5c(struct Unk0205b1f8 *a0);
