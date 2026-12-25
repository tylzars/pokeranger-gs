#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02013b3c.h"

struct Unkov002_02129980_4;
struct Unk02018cb0Z;
struct Unk02018cb0Z;
class CFieldUpper;
struct Unkov002_02106884B;
struct Unkov002_02106970;
struct Unkov002_02106cc4Z;

class CUpperScreenBase {
public:
    CUpperScreenBase() : mUnk_04(0) {}
    virtual ~CUpperScreenBase() {}
    virtual void func_v2() {}
    virtual void func_v3() {}
    virtual void func_v4() {}
    virtual s32 func_v5() {
        return 0;
    }
    virtual void func_v6() {}
    virtual s32 func_v7() {
        return 0;
    }
    virtual void func_v8() {}
    virtual void func_v9() {}
    virtual void func_v10() {}
    virtual void func_v11() {}
    virtual void func_v12() {}
    virtual s32 func_v13() {
        return 1;
    }

    /* 04 */ s32 mUnk_04;
};

class CUpperScreenBaseReload : public CUpperScreenBase {
public:
    CUpperScreenBaseReload() {
        mUnk_04 = 1;
    }
    virtual ~CUpperScreenBaseReload();
};

struct UnkStruct_02106cc4B {
    /* 00 */ struct Unk0200a910 mUnk_00[2];
    /* b0 */ struct CG2DCell mUnk_b0[7];
};

class CFieldUpperNormal : public CUpperScreenBaseReload {
public:
    CFieldUpperNormal();
    void func_ov002_021075b0(s32 a1, s32 a2, s32 a3);
    void func_ov002_021077b8();
    void func_ov002_02107bb0(s32 a1, s32 a2, s32 a3);
    void func_ov002_02107c98();
    void func_ov002_02107e00(s32 a1);
    void func_ov002_02107f5c();
    virtual ~CFieldUpperNormal();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17(s32 a1, s32 a2);
    virtual void func_v18(s32 a1);
    virtual s32 func_v19();

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ struct Unk0200a910 mUnk_2390;
    /* 23e8 */ class CFieldUpperMap *mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ struct Unk02019b54Z *mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ struct UnkStruct_02106cc4B mUnk_2410;
    /* 2878 */ struct Unk02018cb0Z *mUnk_2878;
    /* 287c */ void *mUnk_287c[7];
    /* 2898 */ void *mUnk_2898[7];
};

class CFieldUpperLobby : public CUpperScreenBase {
public:
    CFieldUpperLobby();
    virtual ~CFieldUpperLobby();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    s32 func_ov002_02109980();
    void func_ov002_0210aa74(s32 a, s32 b, u16 c, u16 d, u16 e, u16 f, u16 g, u16 h);

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ struct Unk0201b440 mUnk_2390;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ struct Unk02018cb0Z *mUnk_23a8;
    /* 23ac */ struct Unk02018cb0Z *mUnk_23ac;
    /* 23b0 */ struct Unk02018cb0Z *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

struct Unkov002_02106cc4Z {
    /* 00 */ s32 pad_00[44];
    /* b0 */ u8 mUnk_b0[0x4];
};

struct Unkov002_02106884B {
    /* 0000 */ struct Unkov002_02106970 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08[0x4];
    /* 000c */ s32 pad_0c[13];
    /* 0040 */ u8 mUnk_40[0x4];
    /* 0044 */ s32 pad_44[2259];
    /* 2390 */ u8 mUnk_2390[0x58];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 pad_23ec[2];
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 pad_23f8[1];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 pad_2400[1];
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 pad_2408[2];
    /* 2410 */ struct Unkov002_02106cc4Z mUnk_2410;
};

struct Unkov002_02106970 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

void func_ov002_021065e8(CFieldUpper *a0);
void func_ov002_02106654(CFieldUpper *a0, s32 a1);
void func_ov002_021068a8(CFieldUpper *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_ov002_02106970(struct Unkov002_02129980_4 *a0, s32 a1);

extern char data_ov002_02124744[];

class CFieldUpperNormal;
void func_ov002_02107a0c(CFieldUpperNormal *a0);

struct Unkov002_021247b4;

struct Unkov002_021247b4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unkov002_021247b4 data_ov002_021247b4;

void func_ov002_0210779c(struct Unkov002_02106884B *a0, s32 a1);
s32 func_ov002_0210783c(CFieldUpperNormal *a0);

struct Unkov002_02107ebcZ;
class CFieldUpperNormal;
struct Unkov002_02106884B;

class CFieldUpperSingle : public CUpperScreenBase {
public:
    CFieldUpperSingle();
    virtual ~CFieldUpperSingle();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
};

void func_ov002_02107bb0(CFieldUpperNormal *a0, s32 a1, s32 a2, s32 a3);
void func_ov002_02107cd8(CFieldUpperNormal *a0);
void func_ov002_02107ebc(CFieldUpperNormal *a0);
void func_ov002_02107f5c(CFieldUpperNormal *a0);
s32 func_ov002_02108184(CFieldUpperNormal *a0);
