#pragma once

#include "main/code_020646d4.h"
#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "ov028/code_020d8888.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0200ab40.h"

class CDemoContext;
struct Unk0200a910;
class CDemoGameTitleState;
struct Unkov028_020d42a8Y;
struct Unkov028_020d795c;
struct Unkov028_020d9968B;
struct Unkov028_020db9d8;

struct Unkov028_020db960 {
    Unkov028_020db960();
    ~Unkov028_020db960();

    /* 00 */ s32 mUnk_00;
    /* 04 */ struct CG2DCell mUnk_04;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
};

struct Unkov028_020db9d8 {
    Unkov028_020db9d8();
    ~Unkov028_020db9d8();
    void func_ov028_020db9d8();
    void func_ov028_020dbaa8(s32 a1);
    void func_ov028_020dbaf0();
    void func_ov028_020dbb7c();
    s32 func_ov028_020dbc7c();
    void func_ov028_020dbef0();
    void func_ov028_020dbfbc();
    void func_ov028_020db9e4();
    void func_ov028_020dba64();
    void func_ov028_020dbf40(char *a1);
    void func_ov028_020dc1f0();
    void func_ov028_020dc33c();

    /* 000 */ s32 mUnk_00;
    /* 004 */ UnkStruct_0200ab40 mUnk_04[2];
    /* 0f4 */ struct Unkov028_020db960 mUnk_f4[2];
    /* 21c */ struct Unkov028_020dbef0B mUnk_21c[3];
    /* 234 */ struct Unk0200a910 mUnk_234;
    /* 28c */ s32 mUnk_28c;
};

class CDemoMenuState : public CDemoState {
public:
    CDemoMenuState();
    ~CDemoMenuState();
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);
    void func_ov028_020d97d0(CDemoContext *a1);

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unkov028_020db9d8 mUnk_0c;
    /* 29c */ u8 pad_29c[0x40];
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
};

class CDemoGameTitleState : public CDemoState {
public:
    CDemoGameTitleState();
    ~CDemoGameTitleState() {}
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);
    void func_ov028_020d9950(CDemoContext *a1);

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class CDemoContinueState : public CDemoState {
public:
    CDemoContinueState();
    ~CDemoContinueState() {}
    void func_ov028_020d9e38(CDemoContext *a1);
    virtual void func_v0(CDemoContext *a1);
    virtual void func_v1(CDemoContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(CDemoContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d795c {
    s32 func_ov028_020d795c();
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 30 */ class ScriptRunner mUnk_30;
    /* 54 */ u8 mUnk_54[0x400];
    /* 454 */ s32 mUnk_454;
};
