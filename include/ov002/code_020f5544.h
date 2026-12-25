#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f5808Z;
struct Unkov002_020f5cdcZ;
struct Unkov002_020f61b8Z;

class UnkStruct_020f5638 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f5638();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30();
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class UnkStruct_020f57c8 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f57c8();
    virtual void func_v3();
    virtual s32 func_v30();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

class UnkStruct_020f5c98 : public UnkStruct_020ed9e8 {
public:
    UnkStruct_020f5c98();
    virtual void func_v3();
    virtual s32 func_v30();
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ u8 pad_930[0x4];
    /* 934 */ struct Unk020031ac mUnk_934;
    /* 93c */ s32 mUnk_93c;
};

struct Unkov002_020f5808Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[51];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f5cdcZ {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[52];
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f61b8Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
};

s32 func_ov002_020f5544(void *a0);
s32 func_ov002_020f56a8(void);
s32 func_ov002_020f5750(void);
s32 func_ov002_020f5758(void);
void func_ov002_020f5760(void);
void func_ov002_020f5764(void);
s32 func_ov002_020f5768(void);
s32 func_ov002_020f5808(struct Unkov002_020f5808Z *a0);
void func_ov002_020f5830(void);
s32 func_ov002_020f5cdc(struct Unkov002_020f5cdcZ *a0);
void func_ov002_020f5d04(void);
s32 func_ov002_020f61b8(struct Unkov002_020f61b8Z *a0, s32 a1);

struct Unkov002_020eef28_2;
struct Unkov002_020f57c8Z;
struct Unkov002_020f5c98Z;
struct Unkov002_020eef28_2 *func_ov002_020f5638(struct Unkov002_020eef28_2 *a0);
struct Unkov002_020f57c8Z *func_ov002_020f57c8(struct Unkov002_020f57c8Z *a0);
struct Unkov002_020f5c98Z *func_ov002_020f5c98(struct Unkov002_020f5c98Z *a0);
