#pragma once

#include "types.h"
#include "main/code_02016000.h"
#include "ov002/code_02106254.h"

struct Unk02016538;
struct Unk02018cb0Z;
struct Unk02062474;
struct Unk020bd31c;
struct Unkov002_02106884B;
struct Unkov004_022b32c4;
struct Unkov027_020e24ec;
struct Unkov027_020e2664;
struct Unkov027_020e2994;
struct Unkov027_020e348c;
struct Unkov027_020e8294;
struct Unkov027_020e8de0;

class UnkStruct_021089d0 : public UnkStruct_02124a90 {
public:
    virtual ~UnkStruct_021089d0();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08[0x38];
    /* 40 */ UnkStruct_02016094 mUnk_40;
};

class UnkStruct_02108b04 : public UnkStruct_02124a90 {
public:
    virtual ~UnkStruct_02108b04();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    void func_ov002_02109658(s32 a1, s32 a2);
    void func_ov002_02109674(s32 a1, s32 a2);
    void func_ov002_02109704(s32 a1, s32 a2);

    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ Unk02018cb0Z *mUnk_2394[16];
    /* 23d4 */ u8 pad_23d4[0x4];
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc[7];
    /* 23f8 */ s32 mUnk_23f8[7];
    /* 2414 */ s32 mUnk_2414[7];
    /* 2430 */ s32 mUnk_2430[7];
    /* 244c */ s32 mUnk_244c[7];
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
};

struct Unkov027_020e24ec {
    /* 0 */ struct Unk02016538 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020e2664 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062474 *mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ struct Unk020bd31c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov027_020e2994 {
    /* 0 */ struct Unk02016538 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020e348c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062474 *mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov027_020e8294 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062474 *mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ struct Unk020bd31c *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov027_020e8de0 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x84a];
    /* 84c */ s32 mUnk_84c[25];
    /* 8b0 */ u16 mUnk_8b0;
    /* 8b2 */ u8 pad_8b2[0x2];
    /* 8b4 */ s32 mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x4];
    /* 8bc */ s32 mUnk_8bc;
    /* 8c0 */ s32 mUnk_8c0;
    /* 8c4 */ u8 pad_8c4[0x10];
    /* 8d4 */ s32 mUnk_8d4;
    /* 8d8 */ s32 mUnk_8d8;
    /* 8dc */ s32 mUnk_8dc;
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
    /* 8ec */ struct Unkov004_022b32c4 *mUnk_8ec;
    /* 8f0 */ struct Unk02062474 *mUnk_8f0;
    /* 8f4 */ s32 mUnk_8f4;
};

struct Unkov002_02106884B *func_ov002_021089d0(struct Unkov002_02106884B *a0);
struct Unkov002_02106884B *func_ov002_02108b04(struct Unkov002_02106884B *a0);
