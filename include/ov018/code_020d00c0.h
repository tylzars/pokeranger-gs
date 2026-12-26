#pragma once

#include "main/code_0200d000.h"
#include "main/code_02013b3c.h"
#include "types.h"

class UnkStruct_020aa770;
class UnkStruct_020b617c;

class CStylerCustomScene : public CScene {
public:
    CStylerCustomScene();
    virtual ~CStylerCustomScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 func_v13();
    void func_ov018_020d1420();
    s32 func_ov018_020d1be0();
    s32 func_ov018_020d1e54();
    void func_ov018_020d2130();
    void func_ov018_020d2198();
    void func_ov018_020d21d4();
    void func_ov018_020d3128();
    void func_ov018_020d3ff0();
    void func_ov018_020d0a68();
    void func_ov018_020d0f68();
    s32 func_ov018_020d1350(s32 a1);
    s32 func_ov018_020d13b8(s32 a1);
    void func_ov018_020d2b80();
    void func_ov018_020d2fe8();
    void func_ov018_020d34bc();
    void func_ov018_020d3898();
    s32 func_ov018_020d3f70(s32 a1);
    void func_ov018_020d3fcc();
    void func_ov018_020d0e5c();
    void func_ov018_020d190c(s32 a1, s32 a2);

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ UnkStruct_02016094 mUnk_30;
    /* 23b8 */ UnkStruct_020b617c *mUnk_23b8;
    /* 23bc */ UnkStruct_020aa770 *mUnk_23bc;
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
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c[7];
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 mUnk_242c;
    /* 2430 */ s32 mUnk_2430;
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ s32 mUnk_2438;
    /* 243c */ s32 mUnk_243c;
    /* 2440 */ s32 mUnk_2440;
    /* 2444 */ s32 mUnk_2444;
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
};
