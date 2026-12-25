#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_02052d68.h"

struct Unk01ff8050B;
struct Unk02010a20T;
struct Unk020031ac;
struct Unk02053768V;
struct Unk02055f40V;
struct Unk02055f40W;
struct Unk020560d4V;
struct Unk020560d4W;
struct Unk02056440;
struct Unk020564c0Z;
struct Unk02056878;
struct Unk02056878B;
struct Unk02056a44X;
struct Unk02056f20;
struct Unk02056f20B;
struct Unk020b7c7c;
struct Unkov002_020fe7dcB;
struct Unkov002_020fe7dcC;
struct Unkov002_020fe7dcV;
struct Unkov002_020fe91cU;
struct Unk02010668;
struct UnkStruct_020ffd3c;

struct Unk02056440 {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk01ff8050B **mUnk_198;
};

struct Unk020564c0Z {
    /* 000 */ s32 pad_00[99];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 pad_194[1];
    /* 198 */ s32 mUnk_198;
};

struct Unk02056f20 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0xa0];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x128];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x2];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 mUnk_1e7;
    /* 1e8 */ u8 pad_1e8[0x89];
    /* 271 */ u8 mUnk_271;
};

struct Unk02056f20B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_020fb120 : public UnkStruct_020f97d4 {
public:
    void func_02056440(struct Unkov002_020fe7dcV *a1);
    void func_0205646c(struct Unkov002_020fe91cU *a1);
    void func_ov002_020fbb40(s32 a1);
    void func_ov002_020fca70(s32 a1);
    void func_ov002_020fd02c(s32 a1);
    s32 func_ov002_020fd168(s32 a1);
    s32 func_ov002_020fd5d4(s32 a);
    void func_ov002_020fe060(s32 a1, s32 a2);
    BOOL func_ov002_020fe1ec(struct Unk020031ac *a);
    s32 func_ov002_020ff110(s32 a1, s32 a2);
    virtual ~UnkStruct_020fb120();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);
    virtual void func_v19(struct Unk02010a20T *a1);
    virtual void func_v20();
    virtual void func_v36(s32 a1);
    virtual s32 func_v38();
    virtual void func_v48();
    virtual void func_v49();
    virtual void func_v50(s32 a);
    virtual void func_v51(s32 a);

    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x1];
    /* 1026 */ u16 mUnk_1026;
    /* 1028 */ s32 mUnk_1028;
};

struct Unkov002_020fe7dcV {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

s32 func_02055f40(struct Unk02055f40W *a0, struct Unk02055f40V *a1);
s32 func_020560d4(struct Unk020560d4W *a0, struct Unk020560d4V *a1);
void func_020564c0(struct Unk020564c0Z *a0, struct Unkov002_020fe7dcV *a1);
void **func_02056704(void **a0);
void func_02056734(struct Unk020b7c7c *a0);
void func_02056738(struct Unk020b7c7c *a0);
void *func_020567a0(s32 a0, s32 a1, s32 a2);
struct Unk02053768V *func_020567c0(s32 a0, s32 a1);
void func_020567d0(struct Unk020b7c7c *a0);
void func_02056808(s32 a0);
void func_02056818(s32 a0);
s32 func_02056850(s32 a0);
void func_02056878(struct Unk02056878B *a0, struct Unk02056878 *a1);
void func_02056a44(struct Unk02056a44X *a0);
