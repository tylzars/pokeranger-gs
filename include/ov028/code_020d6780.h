#pragma once

#include "types.h"
#include "code_0207638c.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"

struct Unk020291bcB;
class CDemoLargeBmpMap;
struct Unkov028_020d65e0Y;
struct Unkov028_020d6becB;
struct Unkov028_020d6cb0;
struct Unkov028_020d7404;
struct Unkov028_020d7404B;

class CDemoLargeBmpMapLayerPlane : public CDrawable {
public:
    void func_ov028_020d705c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    CDemoLargeBmpMapLayerPlane();
    virtual ~CDemoLargeBmpMapLayerPlane();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 000c */ u8 mUnk_0c[0x60];
    /* 006c */ u8 mUnk_6c[0xc684];
    /* c6f0 */ s32 mUnk_c6f0;
    /* c6f4 */ s32 mUnk_c6f4;
    /* c6f8 */ s32 mUnk_c6f8;
    /* c6fc */ s32 mUnk_c6fc;
    /* c700 */ struct Unk0207638cB mUnk_c700;
    /* c714 */ struct Unk0207638cB mUnk_c714;
    /* c728 */ u8 pad_c728[0x8];
    /* c730 */ u32 *mUnk_c730[20][32];
    /* d130 */ u8 mUnk_d130[0x30];
};

struct Unkov028_020d6becB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov028_020d6cb0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d7404 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov028_020d7404B *mUnk_0c;
    /* 10 */ u8 pad_10[0x14];
};

struct Unkov028_020d7404B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov028_020d7404B *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class CDemoLargeBmpMapLayerObjects : public CDrawable {
public:
    CDemoLargeBmpMapLayerObjects();
    virtual ~CDemoLargeBmpMapLayerObjects();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ struct Unkov028_020d7404B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0xc];
};

struct Unkov028_020d6780 {
    /* 0000 */ u8 pad_00[0xa8];
    /* 00a8 */ u8 mUnk_a8[0x2c];
    /* 00d4 */ u8 pad_d4[0xd134];
    /* d208 */ struct Unkov028_020d7404 mUnk_d208[4];
    /* d298 */ struct Unkov028_020d7404B mUnk_d298[160];
    /* e198 */ u8 pad_e198[0x4];
    /* e19c */ u32 mUnk_e19c[5];
    /* e1b0 */ u8 pad_e1b0[0x40];
    /* e1f0 */ s32 mUnk_e1f0;
    /* e1f4 */ s32 mUnk_e1f4;
};

s32 func_ov028_020d6780(struct Unkov028_020d6780 *a0, s32 a1, struct Unk020291bcB *a2);
void func_ov028_020d692c(CDemoLargeBmpMap *a0);
void func_ov028_020d6bec(CDemoLargeBmpMap *a0, s32 a1, s32 a2, s32 a3);
void func_ov028_020d6c9c(struct Unkov028_020d65e0Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov028_020d6cb0(CDemoLargeBmpMap *a0, struct Unkov028_020d6cb0 *a1);
void func_ov028_020d6ce4(CDemoLargeBmpMap *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov028_020d7404(struct Unkov028_020d7404 *a0, struct Unkov028_020d7404B *a1, s32 a2);
