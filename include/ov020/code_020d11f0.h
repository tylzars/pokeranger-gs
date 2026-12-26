#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"

struct Unkov020_020d1918;
struct Unkov020_020d1fe4;

struct Unkov020_020d1fe4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov020_020d1918 {
    /* 0 */ s32 mUnk_00[60];
};

struct Unkov020_020d04e4 {
    /* 0 */ struct Unkov020_020d1918 mUnk_00[4];
};

class CNameEntryScene : public CScene {
public:
    CNameEntryScene();
    void func_ov020_020d1214();
    void func_ov020_020d13ec();
    s32 func_ov020_020d14cc();
    s32 func_ov020_020d17f4();
    void func_ov020_020d1878();
    void func_ov020_020d1918(s32 a1);
    void func_ov020_020d2178();
    void func_ov020_020d2328();
    virtual ~CNameEntryScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual s32 func_v13();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    void func_ov020_020d1d4c();
    void func_ov020_020d2100();
    void func_ov020_020d1fe4(s32 a1, s32 a2, s32 a3);

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ struct Unkov020_020d1fe4 mUnk_23b0[8];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ struct Unkov020_020d1918 mUnk_23f8[4];
    /* 27b8 */ s32 mUnk_27b8;
    /* 27bc */ s32 mUnk_27bc;
    /* 27c0 */ s32 mUnk_27c0;
};
