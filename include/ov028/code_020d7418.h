#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "main/code_02012314.h"

class IDrawableListener;
class CDemoLargeBmpMap;
struct Unkov028_020d7b08Y;
struct Unk02003040B;
class CDemoLine;
struct Unkov028_020d5e64;
struct Unkov028_020d6460;
struct Unkov028_020d76f0;
struct Unkov028_020d795c;
struct Unkov028_020d79e8;

struct Unkov028_020d7cacZ {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unkov028_020d7cacX {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct UnkS32x2 *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unkov028_020d7cacZ **mUnk_20;
};

class CDemoLine : public CDrawable {
public:
    CDemoLine();
    void func_ov028_020d79e8();
    void func_ov028_020d7a74(s32 a1);
    void func_ov028_020d7c40();
    void func_ov028_020d82c8();
    void func_ov028_020d8350();
    virtual ~CDemoLine();
    virtual s32 func_v2(s32 a1, struct UnkS32x2 *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov028_020d7a1c();

    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct UnkS32x2 mUnk_10[0x100];
    /* 810 */ u16 mUnk_810[0x100];
    /* a10 */ u32 mUnk_a10;
    /* a14 */ u16 mUnk_a14;
    /* a16 */ u8 pad_a16[0x2];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x2];
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ s16 mUnk_a30;
    /* a32 */ s16 mUnk_a32;
    /* a34 */ s16 mUnk_a34;
    /* a36 */ s16 mUnk_a36;
    /* a38 */ struct Unkov028_020d7cacX *mUnk_a38;
    /* a3c */ u8 pad_a3c[0x4];
};

class CDemoSignState : public CDemoState {
public:
    CDemoSignState();
    ~CDemoSignState();
    virtual void func_v0(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ CDemoLine mUnk_0c;
    /* a4c */ s32 mUnk_a4c;
};

struct Unkov028_020d6460 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u8 mUnk_08[6];
    /* e */ u8 mUnk_0e[5];
};

struct Unkov028_020d76f0 {
    /* 0000 */ u8 pad_00[0xc730];
    /* c730 */ s32 *mUnk_c730[1];
};

struct Unkov028_020d79e8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa08];
    /* a10 */ s32 mUnk_a10;
    /* a14 */ u8 pad_a14[0x4];
    /* a18 */ s32 mUnk_a18;
    /* a1c */ u16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x6];
    /* a24 */ s32 mUnk_a24;
    /* a28 */ u8 pad_a28[0xa];
    /* a32 */ u16 mUnk_a32;
    /* a34 */ u8 pad_a34[0x4];
    /* a38 */ s32 mUnk_a38;
};

struct Unkov028_020d7418B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ struct Unkov028_020d7418B *mUnk_10;
};

struct Unkov028_020d7418 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov028_020d7418B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
};

void func_ov028_020d76f0(struct Unkov028_020d76f0 *a0, s32 a1, s32 a2, s32 a3);
void func_ov028_020d78c4(s32 a0);
void func_ov028_020d78e0(s32 a0, s8 *a1);
void func_ov028_020d7910(s32 a0, s8 *a1);
void func_ov028_020d7938(s32 a0, s8 *a1);
s32 func_ov028_020d795c(struct Unkov028_020d795c *a0);
void func_ov028_020d7b08(struct Unkov028_020d7b08Y *a0, s32 a1, s32 a2);
